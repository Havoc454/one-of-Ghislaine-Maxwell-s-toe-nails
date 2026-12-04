/* 1433d5ff0 | Ghidra decompilation */

void FUN_1433d5ff0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    auVar1 = ZEXT816(0);
    *(undefined4 *)param_2[4] = 0;
    *(undefined4 *)param_2[7] = 0;
    *(undefined4 *)param_2[1] = 0;
    *param_2 = auVar1;
    param_2[2] = auVar1;
    *(undefined8 *)param_2[3] = 0;
    *(undefined8 *)param_2[6] = 0;
    param_2[5] = auVar1;
    *(undefined8 *)param_2[9] = 0;
    param_2[8] = auVar1;
  }
  return;
}

