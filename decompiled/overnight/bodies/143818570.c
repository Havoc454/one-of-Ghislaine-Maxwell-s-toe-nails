/* 143818570 | Ghidra decompilation */

void FUN_143818570(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = &UNK_1461ae0e0;
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = *(undefined8 *)(param_2 + 8);
    param_1[2] = uVar1;
    param_1[3] = *(undefined8 *)(param_2 + 0x18);
    *param_1 = &UNK_1463e2020;
    uVar1 = *(undefined8 *)(param_2 + 0x28);
    param_1[4] = *(undefined8 *)(param_2 + 0x20);
    param_1[5] = uVar1;
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
    *param_1 = &UNK_1463e2020;
    *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 0x38);
  }
  return;
}

