/* 142e7f170 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e7f170(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  lVar7 = lRam0000000147ed0c78;
  if (uRam0000000147ed0c80 != 0) {
    uVar3 = (ulonglong)uRam0000000147ed0c80;
    lVar9 = 0;
    do {
      puVar1 = *(undefined8 **)(lVar7 + lVar9);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      lVar9 = lVar9 + 8;
    } while (uVar3 * 8 != lVar9);
  }
  if ((sRam0000000147ed0f02 != 0) && (lRam0000000147ed0ef8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147ed0ef2 != 0) && (lRam0000000147ed0ee8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147ed0ee2 != 0) && (lRam0000000147ed0ed8 != 0)) {
    FreeGameMemory();
  }
  FUN_14554f9b0(0x147ed0cc0);
  FUN_14554f9b0(0x147ed0ca8);
  FUN_145b377d0(uRam0000000147ed0c98,uRam0000000147ed0ca2);
  FUN_145b37820(uRam0000000147ed0c88,uRam0000000147ed0c92);
  if ((sRam0000000147ed0c82 != 0) && (lRam0000000147ed0c78 != 0)) {
    FreeGameMemory();
  }
  uVar3 = uRam0000000147ed0c68;
  if (uRam0000000147ed0c72 != 0) {
    lVar7 = 0;
    uVar4 = (ulonglong)uRam0000000147ed0c72;
    do {
      FUN_142e80b30(*(undefined8 *)(uVar3 + 8 + lVar7),*(undefined2 *)(uVar3 + 0x12 + lVar7));
      lVar7 = lVar7 + 0x20;
    } while (uVar4 * 0x20 != lVar7);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar8 = *(longlong **)(lVar7 + 0x13a8);
        if (plVar8 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar7 + 0x13a8) = plVar5;
          plVar8 = plVar5;
        }
        cVar6 = (**(code **)(*plVar8 + 200))(plVar8,uVar3);
        if (cVar6 != '\0') {
          if (uVar3 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar8 + 0x10))();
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
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
            plVar8 = plStack_28;
            if (cVar6 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar8 != (longlong *)0x0) {
                FUN_140093420(plVar8,uVar3);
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

