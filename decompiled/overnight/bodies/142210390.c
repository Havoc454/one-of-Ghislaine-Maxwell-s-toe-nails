/* 142210390 | Ghidra decompilation */

void FUN_142210390(void)

{
  puRam00000001471b8c78 = &UNK_146187b38;
  FUN_142212c80(0x1471b9090);
  if (lRam00000001471b8dd8 != 0) {
    FUN_1458fb770(lRam00000001471b8dd8,0x1471b8db8);
  }
  if (pcRam00000001471b8db0 != (code *)0x0) {
    (*pcRam00000001471b8db0)(0x1471b8d50);
  }
  if (pcRam00000001471b8d48 != (code *)0x0) {
    (*pcRam00000001471b8d48)(0x1471b8cf0);
  }
  if (pcRam00000001471b8ce0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000142212c62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000001471b8ce0)(0x1471b8c80);
  return;
}

