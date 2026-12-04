/* 14302e5b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14302e5b0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong *unaff_RBX;
  longlong lVar8;
  longlong *plVar9;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      puVar4 = *(undefined8 **)(*(longlong *)(param_2 + 8) + 8 + lVar8);
      if (puVar4 != (undefined8 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0x28);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      puVar4 = *(undefined8 **)(*(longlong *)(param_2 + 0x20) + 8 + lVar8);
      if (puVar4 != (undefined8 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0x40);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      puVar4 = *(undefined8 **)(*(longlong *)(param_2 + 0x38) + 8 + lVar8);
      if (puVar4 != (undefined8 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0x58);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      puVar4 = *(undefined8 **)(*(longlong *)(param_2 + 0x50) + 8 + lVar8);
      if (puVar4 != (undefined8 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0x70);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x68) + 8 + lVar8);
      if (lVar3 != 0) {
        FUN_1459e60c0(*(undefined8 *)(lVar3 + 8),*(undefined2 *)(lVar3 + 0x12));
        FreeGameMemory(lVar3,0x18);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0x88);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x80) + 8 + lVar8);
      if (lVar3 != 0) {
        FUN_1459e60c0(*(undefined8 *)(lVar3 + 8),*(undefined2 *)(lVar3 + 0x12));
        FreeGameMemory(lVar3,0x18);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0xa0);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x98) + 8 + lVar8);
      if (lVar3 != 0) {
        FUN_1459e60c0(*(undefined8 *)(lVar3 + 8),*(undefined2 *)(lVar3 + 0x12));
        FreeGameMemory(lVar3,0x18);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0xb8);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 0xb0) + 8 + lVar8);
      if (lVar3 != 0) {
        FUN_1459e60c0(*(undefined8 *)(lVar3 + 8),*(undefined2 *)(lVar3 + 0x12));
        FreeGameMemory(lVar3,0x18);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0xd0);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 200) + 8 + lVar8);
      if (lVar3 != 0) {
        FUN_1459e60c0(*(undefined8 *)(lVar3 + 8),*(undefined2 *)(lVar3 + 0x12));
        FreeGameMemory(lVar3,0x18);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0xe8);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      puVar4 = *(undefined8 **)(*(longlong *)(param_2 + 0xe0) + 8 + lVar8);
      if (puVar4 != (undefined8 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  if ((*(short *)(param_2 + 0xea) != 0) && (*(longlong *)(param_2 + 0xe0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xd2) != 0) && (*(longlong *)(param_2 + 200) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xba) != 0) && (*(longlong *)(param_2 + 0xb0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xa2) != 0) && (*(longlong *)(param_2 + 0x98) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x8a) != 0) && (*(longlong *)(param_2 + 0x80) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x72) != 0) && (*(longlong *)(param_2 + 0x68) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x50) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0x38) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2a) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar2 = *(ulonglong *)(param_2 + 8), uVar2 == 0)) {
    return;
  }
  if (uVar2 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar6 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar9 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar9 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar6;
      plVar9 = plVar6;
    }
    cVar7 = (**(code **)(*plVar9 + 200))(plVar9,uVar2);
    if (cVar7 != '\0') {
      if (uVar2 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x10))();
      return;
    }
    if (((uVar2 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2))
       && ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2)))
       ) {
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
        cVar7 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
        plVar9 = plStack_28;
        if (cVar7 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar9 != (longlong *)0x0) {
            FUN_140093420(plVar9,uVar2);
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

