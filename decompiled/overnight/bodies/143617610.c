/* 143617610 | Ghidra decompilation */

void FUN_143617610(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = &UNK_1465d1520;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
    *param_1 = &UNK_146477500;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
    uVar1 = *(undefined8 *)(param_2 + 0x18);
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[3] = uVar1;
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 0x28);
    *(undefined1 *)((longlong)param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
    param_1[6] = *(undefined8 *)(param_2 + 0x30);
  }
  return;
}

