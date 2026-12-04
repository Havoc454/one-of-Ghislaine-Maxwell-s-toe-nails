/* 1459c2930 | Ghidra decompilation */

void FUN_1459c2930(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined1 (*) [16])(*param_2 + 0xd) = ZEXT816(0);
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[2] = 0;
  *(undefined8 *)(param_2[2] + 6) = 0;
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  auVar1 = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[5] + 9) = auVar1;
  *(undefined1 (*) [32])(param_2 + 8) = auVar1;
  *(undefined1 (*) [32])(param_2 + 10) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xc) = auVar1;
  *(undefined8 *)param_2[0xe] = 0;
  return;
}

