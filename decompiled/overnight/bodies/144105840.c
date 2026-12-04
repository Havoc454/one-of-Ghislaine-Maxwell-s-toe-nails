/* 144105840 | Ghidra decompilation */

longlong thunk_FUN_141d65440(longlong param_1)

{
  byte bVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  uVar2 = *(uint *)(param_1 + 0x9c);
  lVar5 = (ulonglong)(uVar2 >> 0x11 & 0x1f) * 0x238;
  if (*(int *)(lVar5 + 0x14abbf3c4) != 0) {
    bVar1 = *(byte *)(lVar5 + 0x14abbf42b);
    if (bVar1 != 0xff) {
      uVar6 = (ulonglong)
              *(ushort *)
               (*(longlong *)(lVar5 + 0x14abbf3d0) +
               (ulonglong)(*(int *)(lVar5 + 0x14abbf3c4) * (uVar2 & 0x1ffff) + (uint)bVar1) * 2);
      if (uVar6 != 0xffff) {
        lVar4 = *(longlong *)(*(longlong *)(lVar5 + 0x14abbf3e0) + (ulonglong)bVar1 * 0x10);
        if (lVar4 != 0) {
          return lVar4 + uVar6 * *(longlong *)
                                  (*(longlong *)(lVar5 + 0x14abbf3e0) + 8 + (ulonglong)bVar1 * 0x10)
          ;
        }
      }
      plVar3 = *(longlong **)(*(longlong *)(lVar5 + 0x14abbf3b8) + (ulonglong)bVar1 * 8);
                    /* WARNING: Could not recover jumptable at 0x000141d654b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar5 = (**(code **)(*plVar3 + 8))(plVar3,param_1,uVar2,0);
      return lVar5;
    }
  }
  return 0;
}

