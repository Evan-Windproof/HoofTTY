#include <kernseed/shell.h>
#include <kernseed/terminal.h>
#include <Pony/pony_types.h>

static int friends(int argc, char **argv){
	if(argc==2){
		const struct command *c = command_find(argv[1]);
		if(!c){terminal_write("error: no such command\n");
		return 1;
		}

		terminal_write(c -> usage);
		terminal_write(" - ");
		terminal_write(c -> description);
		terminal_write("\n");
		return 0;
	}

	for (const struct command * const *p=__start_include_Pony;
	p<__stop_include_Pony;
	p++){
		terminal_write((*p) -> name);
		terminal_write(" - ");
		terminal_write((*p) -> description);
		terminal_write("\n");}
	return 0;
}

REGISTER_COMMAND(friends_command, "friends", "Friends", "friends [command]", 0, 1, friends);
