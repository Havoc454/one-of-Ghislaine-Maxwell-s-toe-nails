/* 1441d0ad0 | Ghidra decompilation */

void FUN_1441d0ad0(void)

{
  undefined8 *puVar1;
  
  uRam0000000149a422b0 = 0;
  FUN_1414716f0();
  if (lRam0000000149a42268 != 0) {
    do {
      puVar1 = (undefined8 *)(lRam0000000149a42258 + 8);
      lRam0000000149a42258 = *(longlong *)(lRam0000000149a42258 + 8);
      *puVar1 = 0;
      puVar1 = (undefined8 *)(lRam0000000149a42258 + 0x10);
      if (lRam0000000149a42258 == 0) {
        puVar1 = (undefined8 *)0x149a42260;
      }
      lRam0000000149a42268 = lRam0000000149a42268 + -1;
      *puVar1 = 0;
    } while (lRam0000000149a42268 != 0);
    lRam0000000149a42268 = 0;
  }
  return;
}

