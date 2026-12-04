/* 143093d70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143093d70(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ushort uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong lVar8;
  longlong *unaff_RBX;
  longlong *plVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar2 = *(ushort *)(param_2 + 0x70);
  if (uVar2 != 0) {
    lVar8 = 0;
    do {
      puVar3 = *(undefined8 **)(*(longlong *)(param_2 + 0x68) + 8 + lVar8);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar2 * 0x10 != lVar8);
  }
  uVar2 = *(ushort *)(param_2 + 0xb8);
  if (uVar2 != 0) {
    lVar8 = 0;
    do {
      puVar3 = *(undefined8 **)(*(longlong *)(param_2 + 0xb0) + 8 + lVar8);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar2 * 0x10 != lVar8);
  }
  uVar2 = *(ushort *)(param_2 + 0xe8);
  if (uVar2 != 0) {
    lVar8 = 0;
    do {
      puVar3 = *(undefined8 **)(*(longlong *)(param_2 + 0xe0) + 8 + lVar8);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar2 * 0x10 != lVar8);
  }
  uVar2 = *(ushort *)(param_2 + 0x100);
  if (uVar2 != 0) {
    lVar8 = 0;
    do {
      puVar3 = *(undefined8 **)(*(longlong *)(param_2 + 0xf8) + 8 + lVar8);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar2 * 0x10 != lVar8);
  }
  uVar2 = *(ushort *)(param_2 + 0x118);
  if (uVar2 != 0) {
    lVar8 = 0;
    do {
      puVar3 = *(undefined8 **)(*(longlong *)(param_2 + 0x110) + 8 + lVar8);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar2 * 0x10 != lVar8);
  }
  uVar2 = *(ushort *)(param_2 + 0x14a);
  if (uVar2 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x140);
    lVar10 = 0;
    do {
      FUN_1459e60c0(*(undefined8 *)(lVar8 + 0x10 + lVar10),*(undefined2 *)(lVar8 + 0x1a + lVar10));
      lVar10 = lVar10 + 0x20;
    } while ((ulonglong)uVar2 * 0x20 != lVar10);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  if (*(short *)(param_2 + 0x132) != 0) {
    FUN_143092950(*(undefined8 *)(param_2 + 0x128));
  }
  if ((*(short *)(param_2 + 0x11a) != 0) && (*(longlong *)(param_2 + 0x110) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x102) != 0) && (*(longlong *)(param_2 + 0xf8) != 0)) {
    FreeGameMemory();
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
  uVar2 = *(ushort *)(param_2 + 0xa2);
  if ((ulonglong)uVar2 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x98);
    lVar10 = 8;
    do {
      FUN_143092a10(lVar8 + lVar10);
      lVar1 = (ulonglong)uVar2 * -0xa8 + 0xa8 + lVar10;
      lVar10 = lVar10 + 0xa8;
    } while (lVar1 != 8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar2 = *(ushort *)(param_2 + 0x8a);
  if ((ulonglong)uVar2 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x80);
    lVar10 = 8;
    do {
      FUN_143092b60(lVar8 + lVar10);
      lVar1 = (ulonglong)uVar2 * -0xb8 + 0xb8 + lVar10;
      lVar10 = lVar10 + 0xb8;
    } while (lVar1 != 8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  if ((*(short *)(param_2 + 0x72) != 0) && (*(longlong *)(param_2 + 0x68) != 0)) {
    FreeGameMemory();
  }
  if (*(short *)(param_2 + 0x5a) != 0) {
    FUN_143092ba0(*(undefined8 *)(param_2 + 0x50));
  }
  uVar2 = *(ushort *)(param_2 + 0x42);
  if (uVar2 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x38);
    lVar10 = 0;
    do {
      if ((*(short *)(lVar8 + 0x12 + lVar10) != 0) && (*(longlong *)(lVar8 + 8 + lVar10) != 0)) {
        FreeGameMemory();
      }
      lVar10 = lVar10 + 0x18;
    } while ((ulonglong)uVar2 * 0x18 != lVar10);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar2 = *(ushort *)(param_2 + 0x2a);
  if (uVar2 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x20);
    lVar10 = 0;
    do {
      if ((*(short *)(lVar8 + 0x12 + lVar10) != 0) && (*(longlong *)(lVar8 + 8 + lVar10) != 0)) {
        FreeGameMemory();
      }
      lVar10 = lVar10 + 0x18;
    } while ((ulonglong)uVar2 * 0x18 != lVar10);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar2 = *(ushort *)(param_2 + 0x12);
  if (uVar2 != 0) {
    uVar4 = *(ulonglong *)(param_2 + 8);
    lVar8 = 0;
    do {
      if ((*(short *)(uVar4 + 0x12 + lVar8) != 0) && (*(longlong *)(uVar4 + 8 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x18;
    } while ((ulonglong)uVar2 * 0x18 != lVar8);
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

