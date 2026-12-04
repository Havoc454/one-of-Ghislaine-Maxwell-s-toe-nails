/* 1425c9d90 | Ghidra decompilation */

void FUN_1425c9d90(undefined8 param_1,longlong *param_2)

{
  if (param_2 == (longlong *)0x0) {
    return;
  }
  *param_2 = 0;
  if (*param_2 != 0) {
    AcquireRecursiveGameLock(0x14abbf350);
    if (*param_2 != 0) {
      FUN_1452dfd90(*param_2,param_2);
    }
    *param_2 = 0;
    FUN_144d9dab0(0x14abbf350);
  }
  param_2[2] = 0;
  param_2[3] = 0x3f80000000000000;
  *(undefined1 *)(param_2 + 8) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  return;
}

