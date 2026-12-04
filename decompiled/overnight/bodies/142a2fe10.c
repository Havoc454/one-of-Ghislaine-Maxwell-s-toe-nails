/* 142a2fe10 | Ghidra decompilation */

void FUN_142a2fe10(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uStack_20;
  
  *param_2 = &UNK_146310470;
  param_2[1] = &UNK_1463107c8;
  param_2[2] = &UNK_1463107d8;
  param_2[3] = &UNK_1463107e8;
  param_2[4] = &UNK_1463107f8;
  param_2[5] = &UNK_146310808;
  uVar1 = *(uint *)((longlong)param_2 + 0x16c);
  if (0 < (int)uVar1) {
    uVar2 = 0;
    do {
      if ((*(byte *)(*(longlong *)(param_2[0x2e] + uVar2 * 8) + 0x148) & 0x10) == 0) {
        FUN_1406b9a90();
      }
      uVar2 = uVar2 + 1;
    } while (uVar1 != uVar2);
  }
  FUN_1416a8280(param_2 + 0x35);
  FUN_145507240(param_2[0x36]);
  param_2[0x36] = 0;
  *(undefined4 *)((longlong)param_2 + 0x16c) = 0;
  FUN_145507240(param_2[0x2e]);
  param_2[0x2e] = 0;
  *(undefined4 *)(param_2 + 0x2d) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0x2e] = 0;
  FUN_1457990e0(param_2 + 0x2b);
  FUN_145507240(param_2[0x2c]);
  param_2[0x2c] = 0;
  FUN_145798f80(param_2);
  return;
}

