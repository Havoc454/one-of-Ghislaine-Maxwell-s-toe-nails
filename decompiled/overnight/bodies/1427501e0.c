/* 1427501e0 | Ghidra decompilation */

void FUN_1427501e0(longlong *param_1)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((*(byte *)(*param_1 + 0xee) & 0x40) != 0) {
    return;
  }
  uVar2 = *(uint *)(*param_1 + 0x9c);
  lVar5 = (ulonglong)(uVar2 >> 0x11 & 0x1f) * 0x238;
  if (*(int *)(lVar5 + 0x14abbf3c4) != 0) {
    bVar1 = *(byte *)(lVar5 + 0x14abbf3f1);
    if ((bVar1 != 0xff) &&
       (uVar6 = (ulonglong)
                *(ushort *)
                 (*(longlong *)(lVar5 + 0x14abbf3d0) +
                 (ulonglong)(*(int *)(lVar5 + 0x14abbf3c4) * (uVar2 & 0x1ffff) + (uint)bVar1) * 2),
       uVar6 != 0xffff)) {
      lVar3 = *(longlong *)(*(longlong *)(lVar5 + 0x14abbf3e0) + (ulonglong)bVar1 * 0x10);
      if (lVar3 != 0) {
        plVar4 = *(longlong **)(*(longlong *)(lVar5 + 0x14abbf3b8) + (ulonglong)bVar1 * 8);
                    /* WARNING: Could not recover jumptable at 0x000140156be7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x10))
                  (plVar4,uVar2,
                   lVar3 + uVar6 * *(longlong *)
                                    (*(longlong *)(lVar5 + 0x14abbf3e0) + (ulonglong)bVar1 * 0x10 +
                                    8));
        return;
      }
    }
  }
  return;
}

