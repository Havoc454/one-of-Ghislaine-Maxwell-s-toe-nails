/* 142ae6270 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142ae6270(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  longlong *unaff_RBX;
  longlong *plVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  puVar2 = *(undefined8 **)(param_2 + 0x10);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  lVar7 = *(longlong *)(param_2 + 0x70);
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x1c) = 0;
    if (*(longlong *)(lVar7 + 0x20) != 0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar7,0x80);
  }
  puVar2 = *(undefined8 **)(param_2 + 0xb0);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  puVar2 = *(undefined8 **)(param_2 + 0xc0);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  uVar1 = *(ushort *)(param_2 + 0x6a);
  if (uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x60);
    lVar9 = 0;
    do {
      (*(code *)**(undefined8 **)(lVar7 + lVar9))(lVar7 + lVar9,0);
      lVar9 = lVar9 + 0x30;
    } while ((ulonglong)uVar1 * 0x30 != lVar9);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x5a);
  if (uVar1 != 0) {
    uVar3 = *(ulonglong *)(param_2 + 0x50);
    lVar7 = 0;
    do {
      (*(code *)**(undefined8 **)(uVar3 + lVar7))(uVar3 + lVar7,0);
      lVar7 = lVar7 + 0x30;
    } while ((ulonglong)uVar1 * 0x30 != lVar7);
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

