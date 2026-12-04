/* 1409379e0 | Ghidra decompilation */

undefined8 * thunk_FUN_1409379f0(longlong param_1,longlong *param_2)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  byte bStack_44;
  
  lVar6 = FUN_140937c60(*(undefined4 *)(param_1 + 8));
  lVar8 = *param_2;
  puVar7 = (undefined8 *)FUN_1403d28c0(*(undefined8 *)(lVar8 + 0xa0));
  if (puVar7 != (undefined8 *)0x0) {
    InitObject_VTable_14668b620_140937be0(puVar7,lVar8);
    *puVar7 = &UNK_146677670;
  }
  FUN_144ff2000(puVar7,param_2[1]);
  FUN_140937b90(puVar7,param_2[4],param_2[1]);
  bVar2 = true;
  uVar10 = (ulonglong)
           *(byte *)(*(longlong *)(*param_2 + 0x98) + 0xc0 + (ulonglong)bRam000000014a952378);
  if ((uVar10 != 0xff) &&
     (lVar8 = *(longlong *)(*(longlong *)(*param_2 + 0x98) + 0x10 + uVar10 * 8), lVar8 != 0)) {
    uVar4 = FUN_140937c20(*(undefined8 *)(lVar8 + 0x20));
    bVar1 = *(byte *)(lVar8 + 0x90);
    uStack_48 = FUN_144f62bf0(*(undefined8 *)(lVar8 + 0x30));
    bStack_44 = bVar1 & 1;
    uStack_4c = uVar4;
    if (*(code **)(lVar6 + 0x38) != (code *)0x0) {
      cVar3 = (**(code **)(lVar6 + 0x38))(&uStack_4c);
      if (cVar3 != '\0') {
        lVar8 = (**(code **)(lVar6 + 0x50))();
        if (lVar8 != 0) {
          FUN_140937d40(lVar8,puVar7,param_1);
          FUN_1404c3030(puVar7,lVar8);
        }
        FUN_140937e50(param_1,param_2,puVar7);
        bVar2 = false;
      }
    }
  }
  uVar11 = 0;
  while( true ) {
    uVar5 = FUN_144ed4b00(*(undefined2 *)(lVar6 + 0x18),*(undefined4 *)(lVar6 + 0x5c));
    if (uVar5 <= uVar11) break;
    lVar8 = FUN_140937cd0(lVar6,uVar11);
    if (*(uint *)(lVar8 + 4) < 2) {
      uVar9 = FUN_144ff1d80((longlong)*(int *)(param_1 + 0xc + (longlong)(int)uVar11 * 4) + 0xc +
                            param_1 + (longlong)(int)uVar11 * 4,param_2);
      FUN_144ff2930(puVar7,uVar9,1);
    }
    uVar11 = uVar11 + 1;
  }
  if (bVar2) {
    FUN_1404c2f90(puVar7,0);
  }
  return puVar7;
}

