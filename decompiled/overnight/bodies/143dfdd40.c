/* 143dfdd40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143dfdd40(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined2 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  
  plVar7 = (longlong *)*param_1;
  lVar8 = *plVar7;
  uVar1 = *(uint *)(plVar7 + 1);
  lVar3 = *(longlong *)(lVar8 + 0x20);
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  uVar2 = *(uint *)(lVar3 + 0x6c);
  if ((uVar2 & 0x1c) == 0) {
    uVar4 = plVar7[2];
    *(ulonglong *)(lVar8 + 0x28 + (ulonglong)uVar1 * 8) = uVar4;
    if ((uVar4 <= _DAT_14abce178 + 0x1fffff && _DAT_14abce178 <= uVar4) &&
       (plVar7 = (longlong *)(lVar8 + 0x28 + (ulonglong)uVar1 * 8),
       uVar4 = (longlong)plVar7 - (longlong)_DAT_14abce1e8,
       uVar4 < 0x1000000 && _DAT_14abce1e8 <= plVar7)) {
      *(undefined1 *)(_DAT_14abce1f8 + (uVar4 >> 9)) = 1;
    }
  }
  else {
    plVar7 = plVar7 + 2;
    if ((uVar2 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000145f40560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      memcpy(lVar8 + 0x28 + (ulonglong)(uVar1 * *(int *)(lVar8 + 0x10)),plVar7,
             *(undefined2 *)(lVar3 + 0x70));
      return;
    }
    uVar4 = (ulonglong)*(uint *)(lVar8 + 0x10);
    plVar5 = (longlong *)(lVar8 + 0x28 + (ulonglong)(uVar1 * *(uint *)(lVar8 + 0x10)));
    if ((ulonglong)((longlong)plVar5 - (longlong)_DAT_14abce1e8) < 0x1000000 &&
        _DAT_14abce1e8 <= plVar5) {
      if (plVar5 != plVar7) {
        Import_memmove_145f40570(plVar5,plVar7,uVar4);
      }
      puVar6 = (undefined2 *)
               (((ulonglong)((longlong)plVar5 - (longlong)_DAT_14abce1e8) >> 9 & 0xffffffff) +
               _DAT_14abce1f8);
      lVar8 = ((longlong)plVar5 + uVar4 + (uVar4 == 0) + -1 >> 9) - ((ulonglong)plVar5 >> 9);
      if (lVar8 == 0) {
        *(undefined1 *)puVar6 = 1;
      }
      else {
        if (lVar8 != 1) {
                    /* WARNING: Could not recover jumptable at 0x000145f40580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          memset(puVar6,1,lVar8 + 1);
          return;
        }
        *puVar6 = 0x101;
      }
      return;
    }
    if (plVar5 != plVar7) {
                    /* WARNING: Could not recover jumptable at 0x000145f40570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      memmove();
      return;
    }
  }
  return;
}

