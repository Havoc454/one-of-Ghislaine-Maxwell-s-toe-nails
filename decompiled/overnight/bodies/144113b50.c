/* 144113b50 | Ghidra decompilation */

void FUN_144113b50(longlong param_1)

{
  byte bVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  
  uVar2 = *(uint *)(param_1 + 0x9c);
  lVar4 = (ulonglong)(uVar2 >> 0x11 & 0x1f) * 0x238;
  if (*(int *)(lVar4 + 0x14abbf3c4) != 0) {
    bVar1 = *(byte *)(lVar4 + 0x14abbf406);
    if ((bVar1 != 0xff) &&
       ((*(short *)(*(longlong *)(lVar4 + 0x14abbf3d0) +
                   (ulonglong)(*(int *)(lVar4 + 0x14abbf3c4) * (uVar2 & 0x1ffff) + (uint)bVar1) * 2)
         == -1 || (*(longlong *)(*(longlong *)(lVar4 + 0x14abbf3e0) + (ulonglong)bVar1 * 0x10) == 0)
        ))) {
      plVar3 = *(longlong **)(*(longlong *)(lVar4 + 0x14abbf3b8) + (ulonglong)bVar1 * 8);
                    /* WARNING: Could not recover jumptable at 0x000144113bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3,param_1,uVar2,0);
      return;
    }
  }
  return;
}

