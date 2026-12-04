/* 14467b4a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14467b4a0(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  longlong *plVar7;
  undefined8 uVar8;
  char cVar9;
  longlong *unaff_RBX;
  longlong lVar10;
  longlong *plVar11;
  longlong *unaff_RDI;
  longlong lVar12;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_38 [16];
  
  lVar4 = *param_1;
  if (lVar4 == 0) {
    return;
  }
  lVar5 = param_1[1];
  auStack_38 = ZEXT816(0);
  uVar1 = *(uint *)(lVar4 + 0x7c);
  if ((ulonglong)uVar1 != 0) {
    uVar3 = *(undefined8 *)(lVar4 + 0x80);
    lVar10 = (ulonglong)uVar1 * 4;
    FUN_14116b4a0(auStack_38,uVar1);
    uVar8 = auStack_38._8_8_;
    Import_memcpy_145f40560(auStack_38._8_8_,uVar3,lVar10);
    lVar12 = 0;
    do {
      uVar1 = *(uint *)(uVar8 + lVar12);
      if (uVar1 != 0x1ffff) {
        uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
        if (((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
           ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) {
          if ((*_DAT_14abb6918 != 0) &&
             (lVar5 == 0 ||
              (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918 == lVar5)) {
            FUN_145a8bc80(lVar4);
          }
        }
      }
      lVar12 = lVar12 + 4;
    } while (lVar10 != lVar12);
    if (uVar8 != 0) {
      if (uVar8 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar7 = plRam000000014aad45b0;
        lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar11 = *(longlong **)(lVar4 + 0x13a8);
        if (plVar11 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar4 + 0x13a8) = plVar7;
          plVar11 = plVar7;
        }
        cVar9 = (**(code **)(*plVar11 + 200))(plVar11,uVar8);
        if (cVar9 != '\0') {
          if (uVar8 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar11 + 0x10))();
          return;
        }
        if ((((ulonglong)uVar8 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= (ulonglong)uVar8)) &&
           (((ulonglong)uVar8 < uRam0000000149e1dad0 ||
            (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= (ulonglong)uVar8)))) {
          FUN_14005a140(auStack_38 + 0x10);
          for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
            cVar9 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar8);
            if (cVar9 != '\0') {
              FUN_14005a120(auStack_38 + 0x10);
              if (unaff_RBX != (longlong *)0x0) {
                FUN_140093420(unaff_RBX,uVar8);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (unaff_RBX == unaff_RDI) break;
          }
          FUN_14005a120(auStack_38 + 0x10);
code_r0x000140003bf4:
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
      return;
    }
  }
  return;
}

