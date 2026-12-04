/* 145f17390 | Ghidra decompilation */

void FUN_145f17390(undefined8 *param_1)

{
  uint uVar1;
  longlong lVar2;
  
  if ((code *)*param_1 == FUN_145f17370) {
    lVar2 = *(longlong *)(param_1[2] + 0x28);
    uVar1 = *(uint *)(lVar2 + 4);
    *(uint *)(lVar2 + 4) = uVar1 + 1;
    *(undefined2 *)(*(longlong *)(lVar2 + 8) + (ulonglong)uVar1 * 2) = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000145f173bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)();
  return;
}

