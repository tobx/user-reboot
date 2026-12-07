# user-reboot

A minimal C utility that allows non-root users to reboot a Linux system without sudo or Polkit using a setuid executable.

## Build

```sh
make
```

## Installation

As root, run:

```sh
install -o root -g yourgroup -m 4750 user-reboot /usr/local/bin/user-reboot
```

Replace `yourgroup` with the group permitted to reboot the system.

## Usage

```sh
user-reboot
```

## Security

The executable runs `/usr/sbin/reboot` with effective root privileges, a fixed argument list and an empty environment. Execution is restricted to root and members of the configured group.

## Requirements

- Linux
- `/usr/sbin/reboot` supporting effective root privileges
- C compiler and Make for building
- Filesystem with setuid support