/* 143a944e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a944e0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  longlong *unaff_RBX;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  FUN_1414088d0();
  if ((*(short *)(param_2 + 0x122) != 0) && (*(longlong *)(param_2 + 0x118) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x112) != 0) && (*(longlong *)(param_2 + 0x108) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x102) != 0) && (*(longlong *)(param_2 + 0xf8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xf2) != 0) && (*(longlong *)(param_2 + 0xe8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xe2) != 0) && (*(longlong *)(param_2 + 0xd8) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0xca);
  if (uVar1 != 0) {
    lVar6 = *(longlong *)(param_2 + 0xc0);
    lVar8 = 0;
    do {
      if ((*(short *)(lVar6 + 0x12 + lVar8) != 0) && (*(longlong *)(lVar6 + 8 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  if ((*(short *)(param_2 + 0xb2) != 0) && (*(longlong *)(param_2 + 0xa8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xa2) != 0) && (*(longlong *)(param_2 + 0x98) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x92) != 0) && (*(longlong *)(param_2 + 0x88) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x82);
  if (uVar1 != 0) {
    lVar6 = *(longlong *)(param_2 + 0x78);
    lVar8 = 0;
    do {
      if ((*(short *)(lVar6 + 0x12 + lVar8) != 0) && (*(longlong *)(lVar6 + 8 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  if ((*(short *)(param_2 + 0x6a) != 0) && (*(longlong *)(param_2 + 0x60) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x50) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x4a) != 0) && (*(longlong *)(param_2 + 0x40) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x3a);
  if (uVar1 != 0) {
    uVar2 = *(ulonglong *)(param_2 + 0x30);
    lVar6 = 0;
    do {
      if ((*(short *)(uVar2 + 10 + lVar6) != 0) && (*(longlong *)(uVar2 + lVar6) != 0)) {
        FreeGameMemory();
      }
      lVar6 = lVar6 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar6);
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

