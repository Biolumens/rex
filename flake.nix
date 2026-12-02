{
	description = "C++ dev env";

	inputs = {
    	nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";
  	};

  	outputs = { self, nixpkgs }:
    let
        system = "x86_64-linux";
	pkgs = import nixpkgs { inherit system; };
    in
    {
		devShells.${system}.default = pkgs.mkShell {
			packages = with pkgs; [
		    	gcc
		    	gdb

		    	cmake
		    	ninja
		    	gnumake
		    	pkg-config

		    	clang-tools
		    	clang
		    	bear

		    	git
		    	ccache
		    	wget
		];

		shellHook = ''
		    echo "C++ DevShell"
		'';
	  };
    };
}
