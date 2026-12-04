/* 142f164b0 | Ghidra decompilation */

void FUN_142f164b0(undefined8 *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  
  plVar2 = (longlong *)*param_1;
  if (*(int *)(plVar2[2] + 0x10) != *param_2) {
    return;
  }
  uVar4 = CONCAT31((int3)((uint)param_3 >> 8),(char)param_2[1]) & 0xffffff01;
  cVar1 = *(char *)((longlong)plVar2 + 0x21);
  cVar3 = (char)uVar4;
  *(char *)((longlong)plVar2 + 0x21) = cVar3;
  if (cVar1 == cVar3) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001413e5f9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x1c8))(plVar2,CONCAT31((int3)(uVar4 >> 8),(char)plVar2[4]));
  return;
}

