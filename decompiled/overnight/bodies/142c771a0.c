/* 142c771a0 | Ghidra decompilation */

void FUN_142c771a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    *(undefined8 *)((longlong)param_1 + 0x16) = *(undefined8 *)((longlong)param_2 + 0x16);
    uVar1 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 10);
    uVar2 = *(undefined8 *)(param_2 + 0xc);
    uVar3 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 10) = uVar1;
    *(undefined8 *)(param_1 + 0xc) = uVar2;
    *(undefined8 *)(param_1 + 0xe) = uVar3;
    param_1[0x10] = param_2[0x10];
    *(undefined8 *)(param_1 + 0x11) = *(undefined8 *)(param_2 + 0x11);
    param_1[0x13] = param_2[0x13];
  }
  return;
}

