/* 1430ffca0 | Ghidra decompilation */

undefined8 FUN_1430ffca0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  if (uVar3 == 0x1ffff) {
    lVar5 = 0;
  }
  else {
    lVar5 = 0;
    uVar1 = *(uint *)(plRam00000001498f1478[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
    if (((uVar3 ^ uVar1) < 0x20000) &&
       ((uVar1 & *(uint *)(plRam00000001498f1478 + 6)) == *(uint *)(plRam00000001498f1478 + 6))) {
      lVar5 = (ulonglong)((uVar3 & 0x1ffff) * (int)plRam00000001498f1478[1]) +
              *plRam00000001498f1478;
    }
  }
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(plRam0000000147f0df28[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if (0x1ffff < (uVar2 ^ uVar3)) {
      return 0;
    }
    if ((uVar3 & *(uint *)(plRam0000000147f0df28 + 6)) != *(uint *)(plRam0000000147f0df28 + 6)) {
      return 0;
    }
    if (lVar5 == 0) {
      return 0;
    }
    if (*plRam0000000147f0df28 == 0) {
      return 0;
    }
    cVar4 = FUN_1411502e0(lVar5,*plRam0000000147f0df28 +
                                (ulonglong)((uVar2 & 0x1ffff) * (int)plRam0000000147f0df28[1]));
    if ((cVar4 != '\0') ||
       ((cVar4 = FUN_1452af4d0(*(undefined8 *)(lVar5 + 0x728)), cVar4 != '\0' &&
        (cVar4 = FUN_1411503c0(lVar5), cVar4 != '\0')))) {
      return 1;
    }
  }
  return 0;
}

