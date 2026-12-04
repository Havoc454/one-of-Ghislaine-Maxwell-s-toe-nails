/* 1413deb50 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001413deb74) */
/* WARNING: Removing unreachable block (ram,0x0001413deb92) */
/* WARNING: Removing unreachable block (ram,0x0001413deb9e) */
/* WARNING: Removing unreachable block (ram,0x0001413debbf) */
/* WARNING: Removing unreachable block (ram,0x0001413debed) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1413deb50(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  ulonglong uVar6;
  undefined2 auStack_20 [4];
  
  param_2 = param_2 & 0xffff;
  uVar2 = (uint)param_2;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x50);
  uVar1 = *(uint *)(lVar3 + (ulonglong)(uVar2 * 4));
  if ((((*_DAT_1499ab068 == 0 ||
         (~*(uint *)(_DAT_1499ab068[5] + (ulonglong)(uVar2 * 4)) & *(uint *)(_DAT_1499ab068 + 6)) !=
         0) || ((*(uint *)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) + 0x10)
                          + (param_2 >> 5) * 4) >> (uVar2 & 0x1f) & 1) != 0)) ||
      (uVar1 != *(uint *)((*(ulonglong *)
                            (*_DAT_1499ab068 + 8 + (ulonglong)((int)_DAT_1499ab068[1] * uVar2)) &
                          0xfffffffffffffff0) + 0x9c))) &&
     (uVar6 = (ulonglong)uVar1 & 0x1ffff, uVar6 != 0x1ffff)) {
    *(uint *)(lVar3 + param_2 * 4) = uVar1 | 0x1ffff;
    plVar4 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0);
    if (((plVar4 != (longlong *)0x0) &&
        (uVar2 = *(uint *)(plVar4[5] + uVar6 * 4), (uVar2 >> 0x11 & 0x3ff) == uVar1 >> 0x16)) &&
       (((uVar2 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6) &&
        ((*plVar4 != 0 &&
         (cVar5 = FUN_140a1bec0(*(undefined4 *)
                                 (*plVar4 + 0x9c + (ulonglong)(uint)((int)uVar6 * (int)plVar4[1])),
                                auStack_20), cVar5 != '\0')))))) {
      FUN_144e98dd0(*(longlong *)(param_1 + 0x18) + 0x38,auStack_20[0],0);
    }
  }
  return;
}

