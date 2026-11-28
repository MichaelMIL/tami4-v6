// address 0x00fe42

/* C18 startup: runs _do_cinit then loops calling main() */

void c018_startup(void)

{
  math_flags = math_flags & 0xbf;
  _do_cinit();
  do {
    startup_noop();
    main();
  } while( true );
}

