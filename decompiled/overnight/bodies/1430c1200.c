/* 1430c1200 | Ghidra decompilation */

void FUN_1430c1200(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  cVar2 = FUN_144da28f0(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = FUN_1403c67d0(uVar1,0xbbede5ee);
  if (cVar2 != '\0') {
    FUN_1430c2830(param_1,0x4be9d41a);
  }
  cVar2 = FUN_1403c67d0(uVar1,0x60ed761e);
  if (((cVar2 != '\0') || (cVar2 = FUN_1403c67d0(uVar1,0x919c0443), cVar2 != '\0')) ||
     (cVar2 = FUN_1403c67d0(uVar1,0x307db22b), cVar2 != '\0')) {
    FUN_1430c2830(param_1,0x68fda19b);
  }
  cVar2 = FUN_1403c67d0(uVar1,0x406d11e);
  if ((cVar2 != '\0') || (cVar2 = FUN_1403c67d0(uVar1,0x2ce3d76d), cVar2 != '\0')) {
    FUN_1430c2830(param_1,0x51733a31);
    FUN_1430c2830(param_1,0x80796d28);
    FUN_1430c2830(param_1,0x4d4533c1);
  }
  cVar2 = FUN_1403c67d0(uVar1,0x81fdb03f);
  if (cVar2 == '\0') {
    return;
  }
  lVar3 = (longlong)*(int *)(param_1 + 0xb48);
  if (0 < lVar3) {
    lVar4 = 0;
    do {
      if (*(int *)(param_1 + 0xb30 + lVar4 * 4) == -0x343b5daf) {
        return;
      }
      lVar4 = lVar4 + 1;
    } while (lVar3 != lVar4);
  }
  *(int *)(param_1 + 0xb48) = *(int *)(param_1 + 0xb48) + 1;
  *(undefined4 *)(param_1 + 0xb30 + lVar3 * 4) = 0xcbc4a251;
  return;
}

