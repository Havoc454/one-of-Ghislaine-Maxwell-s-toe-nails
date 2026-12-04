/* 1433abde0 | Ghidra decompilation */

void FUN_1433abde0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(param_2 + 8) + 0x68);
  if (*(char *)(lVar1 + 0x20) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001433abe08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)*param_1 + 0x1f0))
              (*(longlong **)*param_1,*(undefined8 *)(lVar1 + 0x18),5);
    return;
  }
  return;
}

