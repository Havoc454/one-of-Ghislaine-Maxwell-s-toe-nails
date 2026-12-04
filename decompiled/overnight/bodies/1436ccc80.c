/* 1436ccc80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1436ccc80(undefined8 param_1,longlong param_2)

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
  
  if (*(longlong *)(param_2 + 0xc0) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0xc0),0x28);
  }
  *(undefined4 *)(param_2 + 0xdc) = 0;
  if (*(longlong *)(param_2 + 0xe0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xd8) = 0;
  *(undefined8 *)(param_2 + 0xe0) = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  if (*(longlong *)(param_2 + 0xd0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 200) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  if ((*(short *)(param_2 + 0xba) != 0) && (*(longlong *)(param_2 + 0xb0) != 0)) {
    FreeGameMemory();
  }
  FUN_141d62ce0(*(undefined8 *)(param_2 + 0x98),*(undefined2 *)(param_2 + 0xa2));
  FUN_145b38240(param_2 + 0x80);
  FUN_1457ea170(param_2 + 0x70);
  if (*(short *)(param_2 + 0x6a) != 0) {
    FUN_1433371d0(*(undefined8 *)(param_2 + 0x60));
  }
  FUN_141d62c80(*(undefined8 *)(param_2 + 0x50),*(undefined2 *)(param_2 + 0x5a));
  *(undefined4 *)(param_2 + 0x3c) = 0;
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  FUN_141d62c30(*(undefined8 *)(param_2 + 0x28),*(undefined2 *)(param_2 + 0x32));
  uVar1 = *(ushort *)(param_2 + 0x12);
  if (uVar1 == 0) {
    return;
  }
  uVar2 = *(ulonglong *)(param_2 + 8);
  lVar6 = 0;
  do {
    if ((*(short *)(uVar2 + 0x42 + lVar6) != 0) && (*(longlong *)(uVar2 + 0x38 + lVar6) != 0)) {
      FreeGameMemory();
    }
    if ((*(short *)(uVar2 + 0x32 + lVar6) != 0) && (*(longlong *)(uVar2 + 0x28 + lVar6) != 0)) {
      FreeGameMemory();
    }
    if ((*(short *)(uVar2 + 0x22 + lVar6) != 0) && (*(longlong *)(uVar2 + 0x18 + lVar6) != 0)) {
      FreeGameMemory();
    }
    if ((*(short *)(uVar2 + 0x12 + lVar6) != 0) && (*(longlong *)(uVar2 + 8 + lVar6) != 0)) {
      FreeGameMemory();
    }
    lVar6 = lVar6 + 0x48;
  } while ((ulonglong)(uint)uVar1 * 0x48 != lVar6);
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar6 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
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
    if (((uVar2 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2))
       && ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2)))
       ) {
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

