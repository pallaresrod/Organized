# Organized

## About the project

**Organized** is an Epitech first-year project written in C. It is a small
inventory manager for hardware components, driven from an interactive shell.

The shell itself (prompt, input reading, command dispatch) comes pre-built in the provided
`libshell.a` library. The goal of the project is to implement the commands behind it and to
store the inventory in a **linked list**, working with dynamic memory, pointers, and sorting
algorithms.

Each item in the inventory has:

- a **type**: one of `ACTUATOR`, `DEVICE`, `PROCESSOR`, `SENSOR`, or `WIRE`
- a **name**
- a unique **ID**, assigned automatically and incremented each time an item is added

## Commands

| Command | Description |
|---------|-------------|
| `add TYPE NAME [TYPE NAME ...]` | Adds one or more items to the inventory |
| `del ID [ID ...]` | Deletes the items with the given IDs |
| `disp` | Shows every item in the inventory |
| `sort CRITERION [-r]` | Sorts the inventory by `NAME`, `TYPE`, or `ID`; `-r` reverses the order |

If a command fails (unknown type, missing arguments, nonexistent ID, etc.), it returns
error code `84`.

### Example

```
$> add WIRE cable SENSOR thermometer
WIRE n°0 - "cable" added.
SENSOR n°1 - "thermometer" added.
$> disp
SENSOR n°1 - "thermometer"
WIRE n°0 - "cable"
$> del 0
WIRE n°0 - "cable" deleted.
```

## Building

```sh
make        # builds lib/my and the `organized` binary
make clean  # removes object files
make fclean # also removes the binary
make re     # rebuilds from scratch
```

Then run it with:

```sh
./organized
```

To see the usage instructions (commands and valid types) without starting the shell:

```sh
./organized -h
```

Any other argument makes the program exit with error code `84`.

Type `exit` to close the shell.

## Project structure

```
.
├── organized.c          # Entry point: initializes the data and starts the shell
├── src/
│   ├── shellcommands.c  # add, del, sort, disp: the functions the shell calls
│   ├── operations.c     # Linked list operations (insert, delete, display, sort)
│   ├── sorting.c        # Sorting by name, type, and ID
│   ├── printmsg.c       # Output messages
│   └── errors.c         # Type validation
├── include/             # Headers (organized.h, shell.h, my.h)
└── lib/my/              # Personal C library (libmy) and libshell.a
```

## Developer
Project done by:
- Ana Pallarés [(@pallaresrod)](https://github.com/pallaresrod)
