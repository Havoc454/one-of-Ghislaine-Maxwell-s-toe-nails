/* 14222df50 | Ghidra decompilation */

void FUN_14222df50(void)

{
  if (puRam0000000147453500 != (undefined8 *)0x0) {
    (**(code **)*puRam0000000147453500)(puRam0000000147453500,1);
  }
  puRam0000000147453500 = (undefined8 *)0x0;
  if (puRam00000001474534f8 != (undefined8 *)0x0) {
    (**(code **)*puRam00000001474534f8)(puRam00000001474534f8,1);
    puRam00000001474534f8 = (undefined8 *)0x0;
    if (puRam0000000147453500 != (undefined8 *)0x0) {
      (**(code **)*puRam0000000147453500)(puRam0000000147453500,1);
      if (puRam00000001474534f8 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001410f2d2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)*puRam00000001474534f8)(puRam00000001474534f8,1);
        return;
      }
    }
  }
  return;
}

