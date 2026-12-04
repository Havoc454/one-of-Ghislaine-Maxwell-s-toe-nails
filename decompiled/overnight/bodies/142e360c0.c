/* 142e360c0 | Ghidra decompilation */

void FUN_142e360c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    uVar1 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 6) = uVar1;
    uVar1 = *(undefined8 *)((longlong)param_2 + 0x21);
    *(undefined8 *)((longlong)param_1 + 0x19) = *(undefined8 *)((longlong)param_2 + 0x19);
    *(undefined8 *)((longlong)param_1 + 0x21) = uVar1;
  }
  return;
}

