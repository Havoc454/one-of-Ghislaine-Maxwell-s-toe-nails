/* 142cba720 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142cba720(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong *unaff_RDI;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  plVar7 = *(longlong **)(param_2 + 0xd0);
  if (plVar7 != (longlong *)0x0) {
    puVar1 = (undefined8 *)*plVar7;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    FreeGameMemory(plVar7,0x20);
  }
  puVar1 = *(undefined8 **)(param_2 + 0x100);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  lVar2 = *(longlong *)(param_2 + 0x68);
  if (lVar2 != 0) {
    if ((*(short *)(lVar2 + 0x22) != 0) && (*(longlong *)(lVar2 + 0x18) != 0)) {
      FreeGameMemory();
    }
    if ((*(short *)(lVar2 + 0x12) != 0) && (*(longlong *)(lVar2 + 8) != 0)) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar2,0x28);
  }
  if (*(longlong *)(param_2 + 0x70) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x70),0x54);
  }
  if (*(longlong *)(param_2 + 0xf8) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0xf8),8);
  }
  plVar7 = *(longlong **)(param_2 + 0x180);
  if (plVar7 != (longlong *)0x0) {
    if ((*(short *)((longlong)plVar7 + 0x3a) != 0) && (plVar7[6] != 0)) {
      FreeGameMemory();
    }
    if ((*(short *)((longlong)plVar7 + 0x2a) != 0) && (plVar7[4] != 0)) {
      FreeGameMemory();
    }
    if ((*(short *)((longlong)plVar7 + 0x1a) != 0) && (plVar7[2] != 0)) {
      FreeGameMemory();
    }
    if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
      FreeGameMemory();
    }
    FreeGameMemory(plVar7,0x40);
  }
  FUN_142cba5c0((longlong *)(param_2 + 0x108));
  FUN_142cba620((longlong *)(param_2 + 0xc0));
  FUN_142cba680(param_2 + 0x1a0);
  FUN_142cba5c0((longlong *)(param_2 + 0x1b0));
  FUN_142cba5c0((longlong *)(param_2 + 0x1c0));
  if ((*(short *)(param_2 + 0x1ca) != 0) && (*(longlong *)(param_2 + 0x1c0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1ba) != 0) && (*(longlong *)(param_2 + 0x1b0) != 0)) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x1a4) = 0;
  if (*(longlong *)(param_2 + 0x1a8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x1a0) = 0;
  *(undefined8 *)(param_2 + 0x1a8) = 0;
  *(undefined4 *)(param_2 + 0x194) = 0;
  if (*(longlong *)(param_2 + 0x198) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 400) = 0;
  *(undefined8 *)(param_2 + 0x198) = 0;
  if ((*(short *)(param_2 + 0x112) != 0) && (*(longlong *)(param_2 + 0x108) != 0)) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xec) = 0;
  if (*(longlong *)(param_2 + 0xf0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xe8) = 0;
  *(undefined8 *)(param_2 + 0xf0) = 0;
  *(undefined4 *)(param_2 + 0xdc) = 0;
  if (*(longlong *)(param_2 + 0xe0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xd8) = 0;
  *(undefined8 *)(param_2 + 0xe0) = 0;
  if ((*(short *)(param_2 + 0xca) != 0) && (*(longlong *)(param_2 + 0xc0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x52) != 0) && (*(longlong *)(param_2 + 0x48) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x42) == 0) || (uVar3 = *(ulonglong *)(param_2 + 0x38), uVar3 == 0)) {
    return;
  }
  if (uVar3 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar2 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar2 + 0x13a8) = plVar5;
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
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar6 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar3);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar3);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  return;
}

