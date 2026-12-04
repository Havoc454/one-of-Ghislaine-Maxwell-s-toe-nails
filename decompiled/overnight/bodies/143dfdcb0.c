/* 143dfdcb0 | Ghidra decompilation */

void FUN_143dfdcb0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  param_1 = (longlong *)*param_1;
  uVar8 = param_1[2];
  uVar2 = *(uint *)(param_1 + 1);
  lVar3 = *param_1;
  lVar9 = *(longlong *)(lVar3 + 0x20);
  if ((*(uint *)(lVar9 + 0x6c) & 0x1c) == 0) {
    *(ulonglong *)(lVar3 + 0x28 + (ulonglong)uVar2 * 8) = uVar8;
    if ((uVar8 <= uRam000000014abce178 + 0x1fffff && uRam000000014abce178 <= uVar8) &&
       (uVar8 = lVar3 + 0x28 + (ulonglong)uVar2 * 8, uVar4 = uVar8 - uRam000000014abce1e8,
       uVar4 < 0x1000000 && uRam000000014abce1e8 <= uVar8)) {
      *(undefined1 *)(lRam000000014abce1f8 + (uVar4 >> 9)) = 1;
    }
  }
  else {
    lVar1 = lVar3 + 0x28;
    if (uVar8 == 0) {
      uVar8 = (ulonglong)*(ushort *)(lVar9 + 0x70);
      puVar6 = (undefined2 *)(lVar1 + (ulonglong)(uVar2 * *(int *)(lVar3 + 0x10)));
      uVar7 = 0;
Import_memset_145f40580:
                    /* WARNING: Could not recover jumptable at 0x000145f40580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      memset(puVar6,uVar7,uVar8);
      return;
    }
    uVar8 = uVar8 + 8;
    if ((*(uint *)(lVar9 + 0x6c) & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000145f40560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      memcpy(lVar1 + (ulonglong)(uVar2 * *(int *)(lVar3 + 0x10)),uVar8,*(undefined2 *)(lVar9 + 0x70)
            );
      return;
    }
    uVar4 = (ulonglong)*(uint *)(lVar3 + 0x10);
    uVar5 = lVar1 + (ulonglong)(uVar2 * *(uint *)(lVar3 + 0x10));
    if (uVar5 - uRam000000014abce1e8 < 0x1000000 && uRam000000014abce1e8 <= uVar5) {
      if (uVar5 != uVar8) {
        Import_memmove_145f40570(uVar5,uVar8,uVar4);
      }
      puVar6 = (undefined2 *)
               ((uVar5 - uRam000000014abce1e8 >> 9 & 0xffffffff) + lRam000000014abce1f8);
      lVar9 = ((uVar5 - 1) + uVar4 + (uVar4 == 0) >> 9) - (uVar5 >> 9);
      if (lVar9 == 0) {
        *(undefined1 *)puVar6 = 1;
      }
      else {
        if (lVar9 != 1) {
          uVar8 = lVar9 + 1;
          uVar7 = 1;
          goto Import_memset_145f40580;
        }
        *puVar6 = 0x101;
      }
      return;
    }
    if (uVar5 != uVar8) {
                    /* WARNING: Could not recover jumptable at 0x000145f40570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      memmove(uVar5,uVar8,uVar4);
      return;
    }
  }
  return;
}

