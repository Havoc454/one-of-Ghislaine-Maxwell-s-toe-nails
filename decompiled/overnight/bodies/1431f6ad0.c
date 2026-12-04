/* 1431f6ad0 | Ghidra decompilation */

void FUN_1431f6ad0(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined8 *)0x0 || param_2 == 2) {
    return;
  }
  FUN_1431f6bc0(*param_1);
  if ((param_2 == 1) || (*(int *)((longlong)param_1 + 0x1c) == 5)) {
    uVar2 = FUN_144e6ea40(*(undefined4 *)(*(longlong *)*param_1 + 0x9c));
    uVar2 = AddressAt_40_144e6e9f0(uVar2);
    iVar1 = FUN_1402648b0(uVar2,0xcd8e018a);
    *(uint *)((longlong)param_1 + 0x1c) = (uint)(iVar1 == 1);
  }
  return;
}

