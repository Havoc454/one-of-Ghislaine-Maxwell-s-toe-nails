/* 1433a8280 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433a8280(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char cVar5;
  longlong *unaff_RBX;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if ((sRam0000000149e407a2 != 0) && (lRam0000000149e40798 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149e40792 != 0) && (lRam0000000149e40788 != 0)) {
    FreeGameMemory();
  }
  lVar6 = lRam0000000149e40778;
  if (uRam0000000149e40782 != 0) {
    uVar2 = (ulonglong)uRam0000000149e40782;
    lVar8 = 0;
    do {
      *(undefined4 *)(lVar6 + 0xc + lVar8) = 0;
      if (*(longlong *)(lVar6 + 0x10 + lVar8) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + 8 + lVar8) = 0;
      *(undefined8 *)(lVar6 + 0x10 + lVar8) = 0;
      lVar8 = lVar8 + 0x18;
    } while (uVar2 * 0x18 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  lVar6 = lRam0000000149e40760;
  if (uRam0000000149e4076a != 0) {
    uVar2 = (ulonglong)uRam0000000149e4076a;
    lVar8 = 0;
    do {
      *(undefined4 *)(lVar6 + 0xc + lVar8) = 0;
      if (*(longlong *)(lVar6 + 0x10 + lVar8) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + 8 + lVar8) = 0;
      *(undefined8 *)(lVar6 + 0x10 + lVar8) = 0;
      lVar8 = lVar8 + 0x20;
    } while (uVar2 * 0x20 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  if (sRam0000000149e40752 != 0) {
    FUN_141d90520(uRam0000000149e40748);
  }
  lVar6 = lRam0000000149e40710;
  if (uRam0000000149e4071a != 0) {
    uVar2 = (ulonglong)uRam0000000149e4071a;
    lVar8 = 0;
    do {
      *(undefined4 *)(lVar6 + 0xc + lVar8) = 0;
      if (*(longlong *)(lVar6 + 0x10 + lVar8) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + 8 + lVar8) = 0;
      *(undefined8 *)(lVar6 + 0x10 + lVar8) = 0;
      lVar8 = lVar8 + 0x20;
    } while (uVar2 * 0x20 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  uVar2 = uRam0000000149e406f0;
  if (uRam0000000149e406fa != 0) {
    uVar3 = (ulonglong)uRam0000000149e406fa;
    lVar6 = 0;
    do {
      *(undefined4 *)(uVar2 + 0xc + lVar6) = 0;
      if (*(longlong *)(uVar2 + 0x10 + lVar6) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar2 + 8 + lVar6) = 0;
      *(undefined8 *)(uVar2 + 0x10 + lVar6) = 0;
      lVar6 = lVar6 + 0x18;
    } while (uVar3 * 0x18 != lVar6);
    if (uVar2 != 0) {
      if (uVar2 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = plRam000000014aad45b0;
        lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar6 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar6 + 0x13a8) = plVar4;
          plVar7 = plVar4;
        }
        cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar2);
        if (cVar5 != '\0') {
          if (uVar2 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar7 + 0x10))();
          return;
        }
        if (((uVar2 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2)) &&
           ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2))
           )) {
          FUN_14005a140(&plStack_28);
          do {
            if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
              FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
            plVar7 = plStack_28;
            if (cVar5 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar7 != (longlong *)0x0) {
                FUN_140093420(plVar7,uVar2);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (plStack_28 == unaff_RBX) {
              plStack_28 = (longlong *)0x0;
              goto code_r0x000140003bea;
            }
            plStack_28 = (longlong *)plStack_28[1];
          } while( true );
        }
      }
      return;
    }
  }
  return;
}

