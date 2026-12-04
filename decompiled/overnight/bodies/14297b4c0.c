/* 14297b4c0 | Ghidra decompilation */

void FUN_14297b4c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    uVar1 = *(undefined8 *)(param_2 + 3);
    uVar2 = *(undefined8 *)((longlong)param_2 + 0x12);
    uVar3 = *(undefined8 *)((longlong)param_2 + 0x1a);
    *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
    *(undefined8 *)(param_1 + 3) = uVar1;
    *(undefined8 *)((longlong)param_1 + 0x12) = uVar2;
    *(undefined8 *)((longlong)param_1 + 0x1a) = uVar3;
  }
  return;
}

