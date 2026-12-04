/* 144394450 | Ghidra decompilation */

void FUN_144394450(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    uVar1 = *(undefined8 *)((longlong)param_2 + 0x11);
    *(undefined8 *)((longlong)param_1 + 9) = *(undefined8 *)((longlong)param_2 + 9);
    *(undefined8 *)((longlong)param_1 + 0x11) = uVar1;
    param_1[3] = param_2[3];
  }
  return;
}

