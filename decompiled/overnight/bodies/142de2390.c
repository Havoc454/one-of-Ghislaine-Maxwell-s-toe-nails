/* 142de2390 | Ghidra decompilation */

void FUN_142de2390(longlong *param_1,longlong param_2)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (param_2 == 0) {
    return;
  }
  lVar6 = *param_1;
  puVar1 = (uint *)param_1[1];
  cVar2 = FUN_1406e5e60(*(undefined8 *)(lVar6 + 0xf0),*(undefined2 *)(lVar6 + 0xf8),param_2,0,0);
  lVar4 = FUN_1406e5ea0(*(undefined8 *)(lVar6 + 0xf0),*(undefined2 *)(lVar6 + 0xf8),param_2,0);
  if (lVar4 == 0) {
    FUN_1419cedb0(lVar6,param_2,puVar1);
  }
  else {
    *(uint *)(lVar4 + 0x18) = *(uint *)(lVar4 + 0x18) | *puVar1;
    lVar5 = FUN_144efb270(*(undefined4 *)(param_2 + 0x9c));
    if (lVar5 != 0) {
      cVar3 = FUN_1419ced80(*(undefined4 *)(lVar5 + 0x278),*(undefined4 *)(lVar5 + 0x27c),
                            *(undefined4 *)(lVar6 + 0x184));
      if (cVar3 != '\0') {
        *(uint *)(lVar4 + 0x1c) = *(uint *)(lVar4 + 0x1c) | *puVar1;
      }
    }
  }
  if (cVar2 == '\0') {
    cVar2 = FUN_1406e5e60(*(undefined8 *)(lVar6 + 0xf0),*(undefined2 *)(lVar6 + 0xf8),param_2,0,0);
    if (cVar2 != '\0') {
      FUN_142ddbb90(param_2);
      lVar6 = FUN_144f3aef0(*(undefined4 *)(param_2 + 0x9c));
      if (lVar6 != 0) {
        if (0x57 < *(uint *)(lVar6 + 0xa4c)) {
          *(undefined8 *)(lVar6 + 0x8e4) = 0;
          *(undefined4 *)(lVar6 + 0x8ec) = 0x1ffff;
        }
        return;
      }
    }
  }
  return;
}

