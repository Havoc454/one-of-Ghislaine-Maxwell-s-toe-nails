/* 1428decd0 | Ghidra decompilation */

void FUN_1428decd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    lVar2 = 0x20;
    *param_2 = 0x3f80000040800000;
    do {
      *(undefined1 *)((longlong)param_2 + lVar2 + -0x18) = 0;
      *(undefined8 *)((longlong)param_2 + lVar2 + -0x14) = 0x4348000040800000;
      puVar1 = (undefined8 *)((longlong)param_2 + lVar2 + -0xc);
      *puVar1 = 0x13f000000;
      puVar1[1] = 0xffffffff3f800000;
      lVar2 = lVar2 + 0x1c;
    } while (lVar2 != 0x100);
  }
  return;
}

