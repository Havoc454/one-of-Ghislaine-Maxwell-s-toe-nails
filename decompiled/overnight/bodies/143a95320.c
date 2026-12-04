/* 143a95320 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a95320(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  puVar2 = *(undefined8 **)(param_2 + 0x20);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  FUN_144fb0780(param_2 + 0x820);
  FUN_144fb0780(param_2 + 0x7f8);
  FUN_144fb0780(param_2 + 2000);
  FUN_144fb0780(param_2 + 0x7a8);
  FUN_144fb0780(param_2 + 0x788);
  if ((*(short *)(param_2 + 0x73a) != 0) && (*(longlong *)(param_2 + 0x730) != 0)) {
    FreeGameMemory();
  }
  FUN_144fb0780(param_2 + 0x700);
  FUN_144fb0780(param_2 + 0x6d8);
  FUN_144fb0780(param_2 + 0x6a0);
  FUN_144fb0780(param_2 + 0x678);
  FUN_144fb0780(param_2 + 0x650);
  FUN_144fb0780(param_2 + 0x628);
  FUN_144fb0780(param_2 + 0x600);
  FUN_144fb0780(param_2 + 0x5d8);
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x5b0),*(undefined2 *)(param_2 + 0x5ba));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x570),*(undefined2 *)(param_2 + 0x57a));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x530),*(undefined2 *)(param_2 + 0x53a));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x4f0),*(undefined2 *)(param_2 + 0x4fa));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x4a0),*(undefined2 *)(param_2 + 0x4aa));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x460),*(undefined2 *)(param_2 + 0x46a));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x420),*(undefined2 *)(param_2 + 0x42a));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x3e0),*(undefined2 *)(param_2 + 0x3ea));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x3a0),*(undefined2 *)(param_2 + 0x3aa));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x360),*(undefined2 *)(param_2 + 0x36a));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 800),*(undefined2 *)(param_2 + 0x32a));
  JumpTo_14587b100_14587b0f0(*(undefined8 *)(param_2 + 0x2e0),*(undefined2 *)(param_2 + 0x2ea));
  FUN_144fb0780(param_2 + 0x290);
  FUN_144fb0780(param_2 + 0x268);
  FUN_144fb0780(param_2 + 0x228);
  FUN_144fb0780(param_2 + 0x200);
  FUN_144fb0780(param_2 + 0x1d8);
  FUN_144fb0780(param_2 + 0x1b0);
  FUN_144fb0780(param_2 + 0x188);
  FUN_144fb0780(param_2 + 0x160);
  FUN_14587b110(*(undefined8 *)(param_2 + 0x40),*(undefined2 *)(param_2 + 0x4a));
  uVar1 = *(ushort *)(param_2 + 0x3a);
  uVar3 = *(ulonglong *)(param_2 + 0x30);
  if (uVar1 != 0) {
    lVar7 = 0;
    do {
      FUN_14587b160(uVar3 + lVar7);
      lVar7 = lVar7 + 0x58;
    } while ((ulonglong)uVar1 * 0x58 != lVar7);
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

