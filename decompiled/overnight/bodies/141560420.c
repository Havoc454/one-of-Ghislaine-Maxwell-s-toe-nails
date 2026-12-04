/* 141560420 | Ghidra decompilation */

void FUN_141560420(longlong *param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  uint *puVar7;
  undefined8 *puVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  longlong lVar9;
  
  lVar9 = *param_1;
  FUN_144d9ede0(&uStack_3c,*(undefined4 *)(param_3 + 0xc));
  lVar6 = FUN_144da2430(uRam000000014abcd200,uRam000000014abcd208,uStack_3c);
  FUN_144da2470(*(undefined4 *)(lVar6 + 8),*(undefined4 *)(lVar6 + 0xc),&uStack_40,uStack_3c);
  uVar5 = (**(code **)(*param_2 + 0x2b0))(param_2,*(undefined4 *)(param_3 + 8));
  uStack_38 = (**(code **)(*param_2 + 0x2b8))(param_2,*(undefined4 *)(param_3 + 8));
  if (lVar6 == 0x14ab42e88) {
    FUN_1415605a0(lVar9 + 0x24f0,(undefined4 *)(param_3 + 8),&uStack_38,&uStack_40);
  }
  else if (lVar6 == 0x14abcc4b8) {
    plVar1 = (longlong *)(lVar9 + 0x2538);
    FUN_140c75480(plVar1);
    if (*(uint *)(lVar9 + 0x2510) != 0) {
      for (puVar7 = *(uint **)(*(longlong *)(lVar9 + 0x2508) +
                              ((ulonglong)uVar5 % (ulonglong)*(uint *)(lVar9 + 0x2510)) * 8);
          puVar7 != (uint *)0x0; puVar7 = *(uint **)(puVar7 + 4)) {
        if (*puVar7 == uVar5) goto code_r0x00014156058a;
      }
    }
    uVar3 = *(undefined4 *)(param_3 + 8);
    puVar8 = (undefined8 *)
             FUN_144045780((longlong *)(lVar9 + 0x2508),(longlong)register0x00000020 + -0x2c);
    *puVar8 = CONCAT44(uStack_40,uVar3);
code_r0x00014156058a:
    LOCK();
    piVar2 = (int *)(lVar9 + 0x2540);
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      return;
    }
    lVar9 = *plVar1;
    while( true ) {
      while (lVar9 < 0) {
        cVar4 = FUN_1400062d0(plVar1,1,(longlong)register0x00000020 + -0x20);
        if (cVar4 != '\0') {
          return;
        }
      }
      LOCK();
      if (lVar9 == *plVar1) {
        *plVar1 = lVar9 + 0x100000000;
        lVar6 = lVar9;
      }
      else {
        lVar6 = *plVar1;
      }
      UNLOCK();
      if (lVar9 == lVar6) break;
      lVar9 = lVar6;
    }
    return;
  }
  return;
}

