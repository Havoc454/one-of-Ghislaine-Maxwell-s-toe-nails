/* 14303a610 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141400a62) */
/* WARNING: Removing unreachable block (ram,0x0001414009eb) */
/* WARNING: Removing unreachable block (ram,0x0001414009f0) */
/* WARNING: Removing unreachable block (ram,0x0001414009ff) */
/* WARNING: Removing unreachable block (ram,0x000141400a05) */
/* WARNING: Removing unreachable block (ram,0x000141400a0d) */
/* WARNING: Removing unreachable block (ram,0x000141400a13) */
/* WARNING: Removing unreachable block (ram,0x000141400a1f) */
/* WARNING: Removing unreachable block (ram,0x000141400a2c) */

void FUN_14303a610(uint *param_1)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar1 = *param_1;
  uVar4 = (ulonglong)uVar1 & 0x1ffff;
  if ((((uVar4 == 0x1ffff) ||
       (plVar5 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar5 == (longlong *)0x0)) ||
      (uVar6 = *(uint *)(plVar5[5] + uVar4 * 4), (uVar6 >> 0x11 & 0x3ff) != uVar1 >> 0x16)) ||
     ((uVar6 = uVar6 & *(uint *)(plVar5 + 6), uVar6 != *(uint *)(plVar5 + 6) || (*plVar5 == 0)))) {
    return;
  }
  uVar7 = CONCAT71((uint7)(uint3)(uVar6 >> 8),1);
  plVar5 = (longlong *)(*plVar5 + (ulonglong)(uint)((int)uVar4 * (int)plVar5[1]));
  if ((0xc < *(byte *)(plVar5 + 6)) || ((0x1012U >> (*(byte *)(plVar5 + 6) & 0x1f) & 1) == 0)) {
    return;
  }
  *(byte *)((longlong)plVar5 + 0x94) = *(byte *)((longlong)plVar5 + 0x94) | 0x80;
  (**(code **)(*plVar5 + 0x1e0))(plVar5,8,1,uVar7);
  if ((char)plVar5[6] != '\x01') {
    if ((char)plVar5[6] != '\x04') {
      return;
    }
    cVar2 = JumpTo_144f40610_144f40600(*(undefined4 *)((longlong)plVar5 + 0x9c));
    if (cVar2 != '\0') {
      (**(code **)(*plVar5 + 0x1e0))(plVar5,0xc,1,uVar7);
    }
  }
  if (((plVar5[4] == 0) || (*(char *)(plVar5[4] + 0xa0) != '\x02')) ||
     ((*(uint *)((longlong)plVar5 + 0x34) >> 0x17 & 1) == 0)) {
    lVar3 = FUN_144ed8740(*(undefined4 *)((longlong)plVar5 + 0x9c));
  }
  else {
    *(uint *)((longlong)plVar5 + 0x34) = *(uint *)((longlong)plVar5 + 0x34) & 0xefffffff;
    lVar3 = FUN_144ed8740(*(undefined4 *)((longlong)plVar5 + 0x9c));
  }
  if ((lVar3 == 0) || (cVar2 = FUN_144ffea40(*(undefined4 *)(lVar3 + 0x54)), cVar2 == '\0')) {
    FUN_145461e90(plVar5,1,0);
  }
  FUN_14055e2a0(plVar5);
                    /* WARNING: Could not recover jumptable at 0x000141400ad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x140))(plVar5,0,1,0);
  return;
}

