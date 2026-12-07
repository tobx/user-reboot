user-reboot: src/main.c
	$(CC) $(CFLAGS) $(LDFLAGS) $< -o $@