/* 1431c4150 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1431c4150(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *plVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  puVar2 = *(undefined8 **)(param_2 + 0x28);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0x58);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0x58) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0x88);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0x88) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0xb8);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0xb8) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0xe8);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0xe8) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0x118);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0x118) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0x110);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  if ((*(short *)(param_2 + 0x10a) != 0) && (*(longlong *)(param_2 + 0x100) != 0)) {
    FreeGameMemory();
  }
  puVar2 = *(undefined8 **)(param_2 + 0xe8);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0xe8) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0xe0);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  if ((*(short *)(param_2 + 0xda) != 0) && (*(longlong *)(param_2 + 0xd0) != 0)) {
    FreeGameMemory();
  }
  puVar2 = *(undefined8 **)(param_2 + 0xb8);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0xb8) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0xb0);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  if ((*(short *)(param_2 + 0xaa) != 0) && (*(longlong *)(param_2 + 0xa0) != 0)) {
    FreeGameMemory();
  }
  puVar2 = *(undefined8 **)(param_2 + 0x88);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0x88) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0x80);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  if ((*(short *)(param_2 + 0x7a) != 0) && (*(longlong *)(param_2 + 0x70) != 0)) {
    FreeGameMemory();
  }
  puVar2 = *(undefined8 **)(param_2 + 0x58);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0x58) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0x50);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  if ((*(short *)(param_2 + 0x4a) != 0) && (*(longlong *)(param_2 + 0x40) != 0)) {
    FreeGameMemory();
  }
  puVar2 = *(undefined8 **)(param_2 + 0x28);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0x20);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  if ((*(short *)(param_2 + 0x1a) == 0) || (uVar3 = *(ulonglong *)(param_2 + 0x10), uVar3 == 0)) {
    return;
  }
  if (uVar3 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar5;
      plVar7 = plVar5;
    }
    cVar6 = (**(code **)(*plVar7 + 200))(plVar7,uVar3);
    if (cVar6 != '\0') {
      if (uVar3 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
       ) {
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
        plVar7 = plStack_28;
        if (cVar6 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar3);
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

