/* 143557870 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143557870(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  longlong lVar7;
  longlong *unaff_RBX;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar5 = *(ushort *)(param_2 + 0x10);
  if (uVar5 != 0) {
    uVar9 = 0;
    do {
      uVar6 = *(ushort *)(*(longlong *)(param_2 + 8) + 0x10 + uVar9 * 0x18);
      if (uVar6 != 0) {
        plVar8 = (longlong *)(*(longlong *)(param_2 + 8) + 8 + uVar9 * 0x18);
        uVar10 = 0;
        do {
          puVar1 = *(undefined8 **)(*plVar8 + uVar10 * 8);
          if (puVar1 != (undefined8 *)0x0) {
            (**(code **)*puVar1)(puVar1,1);
            uVar6 = *(ushort *)(plVar8 + 1);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar6);
        uVar5 = *(ushort *)(param_2 + 0x10);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x12);
  if (uVar5 != 0) {
    uVar9 = *(ulonglong *)(param_2 + 8);
    lVar7 = 0;
    do {
      if ((*(short *)(uVar9 + 0x12 + lVar7) != 0) && (*(longlong *)(uVar9 + 8 + lVar7) != 0)) {
        FreeGameMemory();
      }
      lVar7 = lVar7 + 0x18;
    } while ((ulonglong)uVar5 * 0x18 != lVar7);
    if (uVar9 != 0) {
      if (uVar9 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar3 = plRam000000014aad45b0;
        lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar8 = *(longlong **)(lVar7 + 0x13a8);
        if (plVar8 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar7 + 0x13a8) = plVar3;
          plVar8 = plVar3;
        }
        cVar4 = (**(code **)(*plVar8 + 200))(plVar8,uVar9);
        if (cVar4 != '\0') {
          if (uVar9 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar8 + 0x10))();
          return;
        }
        if (((uVar9 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar9)) &&
           ((uVar9 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar9))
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
            cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar9);
            plVar8 = plStack_28;
            if (cVar4 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar8 != (longlong *)0x0) {
                FUN_140093420(plVar8,uVar9);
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

