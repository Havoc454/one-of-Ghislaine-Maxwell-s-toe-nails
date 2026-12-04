/* 143b50210 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b50210(void)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  longlong *unaff_RBX;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  uVar2 = _DAT_14926e7d0;
  uVar5 = (uint)_DAT_14926e7e0;
  if (uVar5 == 0) {
    return;
  }
  if (uVar5 != 0) {
    lVar7 = _DAT_14926e7d0 + 0x250;
    uVar6 = _DAT_14926e7d0 + 0x137;
    lVar9 = (ulonglong)uVar5 * 0x430;
    do {
      if (*(code **)(lVar7 + 0x1c0) != (code *)0x0) {
        (**(code **)(lVar7 + 0x1c0))(lVar7 + 0x160);
      }
      if (*(code **)(lVar7 + 0x120) != (code *)0x0) {
        (**(code **)(lVar7 + 0x120))(lVar7);
      }
      if (*(code **)(lVar7 + -8) != (code *)0x0) {
        (**(code **)(lVar7 + -8))(uVar6 & 0xfffffffffffffff0);
      }
      if (*(code **)(lVar7 + -0x130) != (code *)0x0) {
        (**(code **)(lVar7 + -0x130))(lVar7 + -0x250);
      }
      lVar7 = lVar7 + 0x430;
      uVar6 = uVar6 + 0x430;
      lVar9 = lVar9 + -0x430;
    } while (lVar9 != 0);
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar3;
      plVar8 = plVar3;
    }
    cVar4 = (**(code **)(*plVar8 + 200))(plVar8,uVar2);
    if (cVar4 != '\0') {
      if (uVar2 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((uVar2 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2))
       && ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar4 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar2);
        if (cVar4 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar2);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

