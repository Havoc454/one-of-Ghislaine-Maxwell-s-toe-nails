/* 142e80cd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e80cd0(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  ulonglong uVar5;
  longlong *plVar6;
  char cVar7;
  longlong *unaff_RBX;
  longlong lVar8;
  longlong *plVar9;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar5 = param_2[3];
  if ((ushort)uVar5 != 0) {
    uVar2 = param_2[2];
    lVar8 = 0;
    do {
      puVar3 = *(undefined8 **)(uVar2 + lVar8);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar8 = lVar8 + 8;
    } while ((ulonglong)(ushort)uVar5 * 8 != lVar8);
  }
  if ((*(short *)((longlong)param_2 + 0x29a) != 0) && (param_2[0x52] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x28a) != 0) && (param_2[0x50] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x27a) != 0) && (param_2[0x4e] != 0)) {
    FreeGameMemory();
  }
  FUN_14554f9b0(param_2 + 0xb);
  FUN_14554f9b0(param_2 + 8);
  FUN_145b377d0(param_2[6],*(undefined2 *)((longlong)param_2 + 0x3a));
  FUN_145b37820(param_2[4],*(undefined2 *)((longlong)param_2 + 0x2a));
  if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  uVar5 = *param_2;
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      FUN_142e80b30(*(undefined8 *)(uVar5 + 8 + lVar8),*(undefined2 *)(uVar5 + 0x12 + lVar8));
      lVar8 = lVar8 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar8);
    if (uVar5 != 0) {
      if (uVar5 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar6 = plRam000000014aad45b0;
        lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar9 = *(longlong **)(lVar8 + 0x13a8);
        if (plVar9 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar8 + 0x13a8) = plVar6;
          plVar9 = plVar6;
        }
        cVar7 = (**(code **)(*plVar9 + 200))(plVar9,uVar5);
        if (cVar7 != '\0') {
          if (uVar5 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x10))();
          return;
        }
        if (((uVar5 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5)) &&
           ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5))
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
            cVar7 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar5);
            plVar9 = plStack_28;
            if (cVar7 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar9 != (longlong *)0x0) {
                FUN_140093420(plVar9,uVar5);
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

