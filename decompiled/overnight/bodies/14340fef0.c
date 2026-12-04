/* 14340fef0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14340fef0(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (param_2[6] != 0) {
    FreeGameMemory(param_2[6],0x1c);
  }
  if (param_2[0xe] != 0) {
    FreeGameMemory(param_2[0xe],0x10);
  }
  if (param_2[0xf] != 0) {
    FreeGameMemory(param_2[0xf],0x48);
  }
  if (param_2[0x1e] != 0) {
    FreeGameMemory(param_2[0x1e],4);
  }
  if (param_2[0x15] != 0) {
    FreeGameMemory(param_2[0x15],0x14);
  }
  if (param_2[0x16] != 0) {
    FreeGameMemory(param_2[0x16],0x30);
  }
  if (param_2[0x17] != 0) {
    FreeGameMemory(param_2[0x17],0x2c);
  }
  uVar2 = param_2[0x18];
  if (uVar2 != 0) {
    if ((*(short *)(uVar2 + 0x62) != 0) && (*(longlong *)(uVar2 + 0x58) != 0)) {
      FreeGameMemory();
    }
    FreeGameMemory(uVar2,0x68);
  }
  if (param_2[0x19] != 0) {
    FreeGameMemory(param_2[0x19],0x18);
  }
  if (param_2[0x1a] != 0) {
    FreeGameMemory(param_2[0x1a],0x5a8);
  }
  if (param_2[0x1b] != 0) {
    FreeGameMemory(param_2[0x1b],0x10);
  }
  plVar7 = (longlong *)param_2[0x1c];
  if (plVar7 != (longlong *)0x0) {
    if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
      FreeGameMemory();
    }
    FreeGameMemory(plVar7,0x10);
  }
  if (param_2[0x1d] != 0) {
    FreeGameMemory(param_2[0x1d],0x18);
  }
  if ((*(short *)((longlong)param_2 + 0x52) != 0) && (param_2[9] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  if (uVar1 != 0) {
    uVar2 = *param_2;
    lVar6 = 0;
    do {
      FUN_14340fc50(uVar2 + lVar6);
      lVar6 = lVar6 + 0x40;
    } while ((ulonglong)uVar1 * 0x40 != lVar6);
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
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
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

