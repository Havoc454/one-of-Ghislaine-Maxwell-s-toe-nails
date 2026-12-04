/* 14474d4c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14474d4c0(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  char cVar8;
  longlong *unaff_RBX;
  longlong lVar9;
  longlong *plVar10;
  longlong *unaff_RDI;
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_38 [16];
  
  lVar4 = *param_1;
  if (lVar4 == 0) {
    return;
  }
  auStack_38 = ZEXT816(0);
  uVar1 = *(uint *)(lVar4 + 0x7c);
  if ((ulonglong)uVar1 != 0) {
    uVar3 = *(undefined8 *)(lVar4 + 0x80);
    lVar9 = (ulonglong)uVar1 * 4;
    FUN_14116b4a0(auStack_38,uVar1);
    uVar7 = auStack_38._8_8_;
    Import_memcpy_145f40560(auStack_38._8_8_,uVar3,lVar9);
    lVar11 = 0;
    do {
      uVar1 = *(uint *)(uVar7 + lVar11);
      if ((((uVar1 != 0x1ffff) &&
           (uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4),
           (~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0)) &&
          ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) {
        FUN_145a8bc80(lVar4);
      }
      lVar11 = lVar11 + 4;
    } while (lVar9 != lVar11);
    if (uVar7 != 0) {
      if (uVar7 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar6 = plRam000000014aad45b0;
        lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar10 = *(longlong **)(lVar4 + 0x13a8);
        if (plVar10 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar4 + 0x13a8) = plVar6;
          plVar10 = plVar6;
        }
        cVar8 = (**(code **)(*plVar10 + 200))(plVar10,uVar7);
        if (cVar8 != '\0') {
          if (uVar7 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar10 + 0x10))();
          return;
        }
        if ((((ulonglong)uVar7 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= (ulonglong)uVar7)) &&
           (((ulonglong)uVar7 < uRam0000000149e1dad0 ||
            (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= (ulonglong)uVar7)))) {
          FUN_14005a140(auStack_38 + 0x10);
          for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
            cVar8 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar7);
            if (cVar8 != '\0') {
              FUN_14005a120(auStack_38 + 0x10);
              if (unaff_RBX != (longlong *)0x0) {
                FUN_140093420(unaff_RBX,uVar7);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (unaff_RBX == unaff_RDI) break;
          }
          FUN_14005a120(auStack_38 + 0x10);
code_r0x000140003bf4:
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      return;
    }
  }
  return;
}

