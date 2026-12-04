/* 142d15e50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d15e50(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char cVar5;
  longlong *unaff_RBX;
  longlong *plVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  FUN_145c18c10();
  if ((sRam000000014aa55372 != 0) && (lRam000000014aa55368 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014aa5533a != 0) && (lRam000000014aa55330 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014aa55322 != 0) && (lRam000000014aa55318 != 0)) {
    FreeGameMemory();
  }
  FUN_141e045b0(uRam000000014aa55300,uRam000000014aa5530a);
  uVar3 = uRam000000014aa552e8;
  if (uRam000000014aa552f2 != 0) {
    lVar7 = 0;
    uVar2 = (ulonglong)uRam000000014aa552f2;
    do {
      *(undefined4 *)(uVar3 + 0x4c + lVar7) = 0;
      if (*(longlong *)(uVar3 + 0x50 + lVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar3 + 0x48 + lVar7) = 0;
      *(undefined8 *)(uVar3 + 0x50 + lVar7) = 0;
      *(undefined4 *)(uVar3 + 0x3c + lVar7) = 0;
      if (*(longlong *)(uVar3 + 0x40 + lVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar3 + 0x38 + lVar7) = 0;
      *(undefined8 *)(uVar3 + 0x40 + lVar7) = 0;
      *(undefined4 *)(uVar3 + 0x1c + lVar7) = 0;
      if (*(longlong *)(uVar3 + 0x20 + lVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar3 + 0x18 + lVar7) = 0;
      *(undefined8 *)(uVar3 + 0x20 + lVar7) = 0;
      lVar7 = lVar7 + 0x60;
    } while (uVar2 * 0x60 != lVar7);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = plRam000000014aad45b0;
        lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar6 = *(longlong **)(lVar7 + 0x13a8);
        if (plVar6 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar7 + 0x13a8) = plVar4;
          plVar6 = plVar4;
        }
        cVar5 = (**(code **)(*plVar6 + 200))(plVar6,uVar3);
        if (cVar5 != '\0') {
          if (uVar3 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar6 + 0x10))();
          return;
        }
        if (((uVar3 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3)) &&
           ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3))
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
            cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
            plVar6 = plStack_28;
            if (cVar5 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar6 != (longlong *)0x0) {
                FUN_140093420(plVar6,uVar3);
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

