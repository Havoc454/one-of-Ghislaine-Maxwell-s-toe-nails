/* 144ad4df0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144ad4df0(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  ulonglong uVar7;
  longlong *unaff_RBX;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar7 = (ulonglong)(uint)param_2[5];
  if ((uint)param_2[5] != 0) {
    uVar10 = 0;
    do {
      lVar8 = *(longlong *)(param_2[4] + uVar10 * 8);
      if (lVar8 != 0) {
        do {
          lVar2 = *(longlong *)(lVar8 + 0x10);
          FreeGameMemory(lVar8,0x18);
          lVar8 = lVar2;
        } while (lVar2 != 0);
        uVar7 = (ulonglong)(uint)param_2[5];
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar7);
  }
  if (param_2[4] != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  uVar1 = *(ushort *)((longlong)param_2 + 0x1a);
  if ((ulonglong)uVar1 != 0) {
    puVar3 = (undefined8 *)param_2[2];
    puVar11 = puVar3;
    do {
      FUN_144ad4ef0(*puVar11,*(undefined2 *)((longlong)puVar11 + 10));
      puVar11 = puVar11 + 3;
    } while (puVar11 != puVar3 + (ulonglong)uVar1 * 3);
    if (puVar3 != (undefined8 *)0x0) {
      FreeGameMemory(puVar3);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  if (uVar1 != 0) {
    uVar7 = *param_2;
    lVar8 = 0;
    do {
      FUN_144fb0750(*(undefined8 *)(uVar7 + lVar8));
      lVar8 = lVar8 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar8);
    if (uVar7 != 0) {
      if (uVar7 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar9 = *(longlong **)(lVar8 + 0x13a8);
        if (plVar9 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar8 + 0x13a8) = plVar5;
          plVar9 = plVar5;
        }
        cVar6 = (**(code **)(*plVar9 + 200))(plVar9,uVar7);
        if (cVar6 != '\0') {
          if (uVar7 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x10))();
          return;
        }
        if (((uVar7 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar7)) &&
           ((uVar7 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar7))
           )) {
          FUN_14005a140(&plStack_28);
          do {
            if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
              FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar7);
            plVar9 = plStack_28;
            if (cVar6 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar9 != (longlong *)0x0) {
                FUN_140093420(plVar9,uVar7);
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

