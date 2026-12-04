/* 1403b6fd0 | Ghidra decompilation */

void FUN_1403b6fd0(longlong param_1,undefined8 param_2,longlong param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined4 uStack_3c;
  longlong lStack_38;
  
  uVar5 = 0;
  bVar1 = true;
  if (*(int *)(param_3 + 4) != 0) {
    uVar7 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0xf4);
    if (uVar7 != 0) {
      piVar6 = *(int **)(*(longlong *)(param_1 + 8) + 0xf8);
      lVar4 = uVar7 << 6;
      do {
        if (*piVar6 == *(int *)(param_3 + 4)) {
          if (*(longlong **)(piVar6 + 0xe) != (longlong *)0x0) {
            iVar3 = (**(code **)(**(longlong **)(piVar6 + 0xe) + 0x18))();
            if (iVar3 == 1) goto code_r0x0001403c05fe;
            lVar4 = (**(code **)(**(longlong **)(piVar6 + 0xe) + 0x28))();
            if (*(int *)(lVar4 + 0x68) == *(int *)(lRam0000000146de96b8 + 0x68)) {
              return;
            }
          }
          bVar1 = false;
          goto code_r0x0001403c057c;
        }
        piVar6 = piVar6 + 0x10;
        lVar4 = lVar4 + -0x40;
      } while (lVar4 != 0);
    }
  }
  piVar6 = (int *)0x0;
code_r0x0001403c057c:
  cVar2 = FUN_140c647e0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x80),0);
  if (cVar2 == '\0') {
    FUN_1403b65a0(param_1 + 0x90,&uStack_3c,*(undefined4 *)(param_3 + 4));
    FUN_14023e330(*(undefined4 *)(param_1 + 0x93c),*(undefined8 *)(param_1 + 0x940),&lStack_38,
                  uStack_3c,0,1,0,0);
    if (lStack_38 != 0) {
      FUN_140686300(lStack_38);
      cVar2 = FUN_1403b6550(lStack_38);
      if (cVar2 == '\0' && !bVar1) {
        uVar5 = 1;
code_r0x0001403c05fe:
        if (piVar6[3] != 0) {
          lVar4 = 0;
          uVar7 = 0;
          do {
            FUN_1403c0520(param_1,*(longlong *)(piVar6 + 4) + lVar4,uVar5);
            uVar7 = uVar7 + 1;
            lVar4 = lVar4 + 0x40;
          } while (uVar7 < (uint)piVar6[3]);
        }
      }
    }
  }
  return;
}

