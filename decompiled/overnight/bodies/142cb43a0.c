/* 142cb43a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142cb43a0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ushort uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  puVar3 = *(undefined8 **)(param_2 + 0x30);
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  uVar2 = *(ushort *)(param_2 + 0x1a);
  if ((ulonglong)uVar2 != 0) {
    uVar4 = *(ulonglong *)(param_2 + 0x10);
    lVar8 = 8;
    do {
      FUN_142cb35b0(uVar4 + lVar8);
      lVar1 = (ulonglong)uVar2 * -0xa8 + 0xa8 + lVar8;
      lVar8 = lVar8 + 0xa8;
    } while (lVar1 != 8);
    if (uVar4 != 0) {
      if (uVar4 != 0) {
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
        cVar7 = (**(code **)(*plVar9 + 200))(plVar9,uVar4);
        if (cVar7 != '\0') {
          if (uVar4 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x10))();
          return;
        }
        if (((uVar4 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4)) &&
           ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4))
           )) {
          FUN_14005a140(&plStack_28);
          do {
            if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
              FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            cVar7 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar4);
            plVar9 = plStack_28;
            if (cVar7 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar9 != (longlong *)0x0) {
                FUN_140093420(plVar9,uVar4);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (plStack_28 == plStack_20) {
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

