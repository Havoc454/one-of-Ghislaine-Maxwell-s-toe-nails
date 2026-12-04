/* 1441d0ae0 | Ghidra decompilation */

void thunk_FUN_1441d3900(void)

{
  undefined8 *puVar1;
  
  FUN_1414715a0();
  FUN_1441d3930(0x149a425c0);
  FUN_1414715d0();
  FUN_1441d3960(0x149a42508);
  uRam0000000149a42428 = 0;
  FUN_1414716f0();
  if (lRam0000000149a423e0 != 0) {
    do {
      puVar1 = (undefined8 *)(lRam0000000149a423d0 + 8);
      lRam0000000149a423d0 = *(longlong *)(lRam0000000149a423d0 + 8);
      *puVar1 = 0;
      puVar1 = (undefined8 *)(lRam0000000149a423d0 + 0x10);
      if (lRam0000000149a423d0 == 0) {
        puVar1 = (undefined8 *)0x149a423d8;
      }
      lRam0000000149a423e0 = lRam0000000149a423e0 + -1;
      *puVar1 = 0;
    } while (lRam0000000149a423e0 != 0);
    lRam0000000149a423e0 = 0;
  }
  return;
}

