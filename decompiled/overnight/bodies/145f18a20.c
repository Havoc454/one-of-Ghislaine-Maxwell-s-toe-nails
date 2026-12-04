/* 145f18a20 | Ghidra decompilation */

void FUN_145f18a20(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = *(undefined8 *)((longlong)param_2 + 0x14);
    *(undefined8 *)((longlong)param_1 + 0xc) = *(undefined8 *)((longlong)param_2 + 0xc);
    *(undefined8 *)((longlong)param_1 + 0x14) = uVar3;
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  return;
}

