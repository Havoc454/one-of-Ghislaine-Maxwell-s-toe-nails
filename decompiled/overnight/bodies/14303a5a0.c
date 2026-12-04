/* 14303a5a0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141400a7a) */
/* WARNING: Removing unreachable block (ram,0x000141400a8d) */
/* WARNING: Removing unreachable block (ram,0x000141400a92) */
/* WARNING: Removing unreachable block (ram,0x000141400a9e) */
/* WARNING: Removing unreachable block (ram,0x000141400aab) */

void FUN_14303a5a0(uint *param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar6 = *param_1;
  uVar4 = (ulonglong)uVar6 & 0x1ffff;
  if ((((uVar4 == 0x1ffff) ||
       (plVar1 = *(longlong **)((ulonglong)(uVar6 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar1 == (longlong *)0x0)) ||
      (uVar7 = *(uint *)(plVar1[5] + uVar4 * 4), (uVar7 >> 0x11 & 0x3ff) != uVar6 >> 0x16)) ||
     ((uVar7 = uVar7 & *(uint *)(plVar1 + 6), uVar7 != *(uint *)(plVar1 + 6) || (*plVar1 == 0)))) {
    return;
  }
  uVar8 = CONCAT71((uint7)(uint3)(uVar7 >> 8),1);
  plVar5 = (longlong *)(*plVar1 + (ulonglong)(uint)((int)uVar4 * (int)plVar1[1]));
  if ((0xc < *(byte *)(plVar5 + 6)) || ((0x1012U >> (*(byte *)(plVar5 + 6) & 0x1f) & 1) == 0)) {
    return;
  }
  *(byte *)((longlong)plVar5 + 0x94) = *(byte *)((longlong)plVar5 + 0x94) | 0x80;
  uVar6 = (uint)CONCAT71((int7)((ulonglong)plVar1 >> 8),1) ^ 1;
  (**(code **)(*plVar5 + 0x1e0))(plVar5,8,uVar6,uVar8);
  if ((char)plVar5[6] != '\x01') {
    if ((char)plVar5[6] != '\x04') {
      return;
    }
    cVar2 = JumpTo_144f40610_144f40600(*(undefined4 *)((longlong)plVar5 + 0x9c));
    if (cVar2 != '\0') {
      (**(code **)(*plVar5 + 0x1e0))(plVar5,0xc,uVar6,uVar8);
    }
  }
  if (((plVar5[4] == 0) || (*(char *)(plVar5[4] + 0xa0) != '\x02')) ||
     ((*(uint *)((longlong)plVar5 + 0x34) >> 0x17 & 1) == 0)) {
    lVar3 = FUN_144ed8740(*(undefined4 *)((longlong)plVar5 + 0x9c));
  }
  else {
    *(uint *)((longlong)plVar5 + 0x34) = *(uint *)((longlong)plVar5 + 0x34) | 0x10000000;
    lVar3 = FUN_144ed8740(*(undefined4 *)((longlong)plVar5 + 0x9c));
  }
  if ((lVar3 != 0) &&
     ((cVar2 = FUN_144ffea40(*(undefined4 *)(lVar3 + 0x54)), cVar2 != '\0' ||
      ((*(byte *)(lVar3 + 0x5c) & 8) != 0)))) {
    FUN_1451f2f80(plVar5);
  }
  if (((char)plVar5[6] == '\x04') && (cVar2 = IsEntityEligibleForNavmeshBake(plVar5), cVar2 != '\0')
     ) {
    FUN_141114ec0(plVar5,0x400);
  }
  FUN_14055e2a0(plVar5);
                    /* WARNING: Could not recover jumptable at 0x000141400a51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x148))(plVar5,1,1,4);
  return;
}

