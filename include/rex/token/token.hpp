#pragma once

#include <string>
#include <vector>
#include <utility>
#include <stdexcept>

namespace rex::token {

	
	enum class TokenType {
		INVALID = 0,
		LITERAL,
		DIGIT,
		ALTERNATION,
		ZERO_OR_MORE,
		ONE_OR_MORE,
		ZERO_OR_NONE,
		GROUP_BEGIN,
		GROUP_END,
		CLASS_BEGIN,
		CLASS_END
	};

	struct Token {
		TokenType type{TokenType::INVALID};
		union val {
			std::string_view lit;
			size_t num;
		};
	};

	class Tokenizer {
	private:
		std::vector<Token> _tokens{};
		const std::string _source{};
		static Tokenizer *_instance;
		static bool _initialized; 

		explicit Tokenizer(std::string source) : _source(std::move(source)) {}

	public:
		Tokenizer() = delete;
		
		~Tokenizer() {
			delete _instance;
		};

		static Tokenizer* init(std::string s) {
			if (_initialized) return _instance;	
			
			_initialized = true;
			_instance = new Tokenizer(std::move(s));	

			return _instance;
		}

		static Tokenizer* get() {
			if (!_initialized) throw std::runtime_error("Tokenizer not initialized!");
			return _instance;
		}

		Tokenizer(Tokenizer&&) = delete;
		Tokenizer(const Tokenizer&) = delete;
		Tokenizer& operator=(const Tokenizer&) = delete;
		Tokenizer& operator=(Tokenizer&&) = delete;
	};
	
	Tokenizer *Tokenizer::_instance = nullptr;
	bool Tokenizer::_initialized = false;
}
