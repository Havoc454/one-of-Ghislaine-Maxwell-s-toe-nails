/* 142bec620 | Ghidra decompilation */

void FUN_142bec620(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *(undefined4 *)(param_2[1] + 8) = 0;
  *(undefined8 *)param_2[2] = 0;
  *(undefined4 *)(param_2[2] + 8) = 0;
  *param_2 = auVar1;
  *(undefined4 *)param_2[1] = 0;
  param_2[3] = auVar1;
  *(undefined4 *)param_2[4] = 0xbf800000;
  *(undefined4 *)(param_2[4] + 4) = 0xbf800000;
  *(undefined4 *)(param_2[4] + 8) = 0xbf800000;
  *(undefined4 *)(param_2[4] + 0xc) = 0xbf800000;
  *(undefined4 *)param_2[5] = 0xbf800000;
  *(undefined2 *)(param_2[5] + 4) = 0xff3f;
  param_2[5][6] = 0xff;
  *(undefined1 (*) [16])(param_2[5] + 8) = auVar1;
  *(undefined1 (*) [16])(param_2[6] + 4) = auVar1;
  *(undefined8 *)(param_2[7] + 8) = 0x42480000;
  return;
}

