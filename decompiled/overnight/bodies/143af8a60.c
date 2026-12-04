/* 143af8a60 | Ghidra decompilation */

void FUN_143af8a60(longlong *param_1)

{
  ushort uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ushort uVar6;
  ushort uVar7;
  bool bVar8;
  
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[2];
  lVar5 = param_1[1];
  puVar4 = (undefined8 *)*param_1;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x448))(plVar3,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)(puVar4,1);
  }
  if (((char)lVar5 != '\0') || ((*(byte *)(lVar2 + 0x84) & 0x27) != 0x22)) {
    return;
  }
  uVar6 = *(ushort *)(lVar2 + 0x80);
  do {
    if (uVar6 == 0xfff0) {
      return;
    }
    uVar7 = uVar6 - 1;
    if (uVar6 < 2) {
      uVar7 = 0xfff0;
    }
    LOCK();
    uVar1 = *(ushort *)(lVar2 + 0x80);
    bVar8 = uVar6 == uVar1;
    if (bVar8) {
      *(ushort *)(lVar2 + 0x80) = uVar7;
    }
    else {
      uVar6 = uVar1;
    }
    UNLOCK();
  } while (!bVar8);
  if (uVar7 == 0xfff0) {
    LOCK();
    puVar4 = *(undefined8 **)(lVar2 + 8);
    *(undefined8 *)(lVar2 + 8) = 0;
    UNLOCK();
    FUN_1451f3820(puVar4,0);
                    /* WARNING: Could not recover jumptable at 0x000140337c2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar4)(puVar4,1);
    return;
  }
  return;
}

