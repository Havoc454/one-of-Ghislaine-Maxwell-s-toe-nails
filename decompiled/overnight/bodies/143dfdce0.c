/* 143dfdce0 | Ghidra decompilation */

void FUN_143dfdce0(longlong *param_1)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)*param_1;
  iVar2 = (int)((longlong *)*param_1)[1];
  if ((*(byte *)(*(longlong *)(lVar3 + 0x20) + 0x6c) & 0x1c) == 0) {
    *(undefined4 *)((longlong)param_1 + 0x14) = 1;
    *(undefined8 *)param_1[1] =
         *(undefined8 *)(lVar3 + 0x28 + (ulonglong)(uint)(iVar2 * *(int *)(lVar3 + 0x10)));
    return;
  }
  uVar1 = *(ushort *)(*(longlong *)(lVar3 + 0x20) + 0x70);
  *(uint *)((longlong)param_1 + 0x14) = uVar1 + 7 >> 3;
  if (uVar1 == 4) {
    *(undefined4 *)param_1[1] =
         *(undefined4 *)(lVar3 + 0x28 + (ulonglong)(uint)(iVar2 * *(int *)(lVar3 + 0x10)));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000145f40560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memcpy();
  return;
}

