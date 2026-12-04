/* 1436cda50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1436cda50(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  GameString16 *value;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (*(ushort *)(param_2 + 0x12) == 0) {
    return;
  }
  uVar1 = *(ulonglong *)(param_2 + 8);
  value = (GameString16 *)(uVar1 + 0x28);
  lVar5 = (ulonglong)*(ushort *)(param_2 + 0x12) * 0x50;
  do {
    *(undefined4 *)((longlong)value + 0x1c) = 0;
    if (value[2].heapStorage.bytes != (char *)0x0) {
      FreeGameMemory();
    }
    *(undefined4 *)((longlong)value + 0x18) = 0;
    value[2].heapStorage.bytes = (char *)0x0;
    ReleaseGameString(value);
    if ((*(short *)((longlong)value + -0xe) != 0) && (*(longlong *)((longlong)value + -0x18) != 0))
    {
      FreeGameMemory();
    }
    value = value + 5;
    lVar5 = lVar5 + -0x50;
  } while (lVar5 != 0);
  if (uVar1 == 0) {
    return;
  }
  if (uVar1 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar5 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar5 + 0x13a8) = plVar3;
      plVar6 = plVar3;
    }
    cVar4 = (**(code **)(*plVar6 + 200))(plVar6,uVar1);
    if (cVar4 != '\0') {
      if (uVar1 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar1 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar1))
       && ((uVar1 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar1)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar1);
        plVar6 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar1);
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

