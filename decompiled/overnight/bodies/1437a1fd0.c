/* 1437a1fd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1437a1fd0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ushort uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if ((*(short *)(param_2 + 0xa2) != 0) && (*(longlong *)(param_2 + 0x98) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x8a) != 0) && (*(longlong *)(param_2 + 0x80) != 0)) {
    FreeGameMemory();
  }
  FUN_145bf03e0(param_2 + 0x60);
  if ((*(short *)(param_2 + 0x72) != 0) && (*(longlong *)(param_2 + 0x68) != 0)) {
    FreeGameMemory();
  }
  FUN_145bf03b0(param_2 + 0x48);
  if (*(short *)(param_2 + 0x5a) != 0) {
    FUN_141b6a960(*(undefined8 *)(param_2 + 0x50));
  }
  FUN_141deb3a0(*(undefined8 *)(param_2 + 0x38),*(undefined2 *)(param_2 + 0x42));
  FUN_141deb340(*(undefined8 *)(param_2 + 0x20),*(undefined2 *)(param_2 + 0x2a));
  uVar2 = *(ushort *)(param_2 + 0x12);
  uVar3 = *(ulonglong *)(param_2 + 8);
  if (uVar2 != 0) {
    lVar7 = 8;
    do {
      JumpTo_141288090_142057b90(uVar3 + lVar7);
      lVar1 = (ulonglong)uVar2 * -0x18 + 0x18 + lVar7;
      lVar7 = lVar7 + 0x18;
    } while (lVar1 != 8);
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
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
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

