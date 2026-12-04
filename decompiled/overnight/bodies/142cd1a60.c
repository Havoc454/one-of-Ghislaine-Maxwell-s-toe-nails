/* 142cd1a60 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140ae22de) */

void FUN_142cd1a60(longlong param_1)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  lVar4 = *(longlong *)(param_1 + 8);
  bVar1 = *(byte *)(lVar4 + 0x30);
  if (bVar1 == 4) {
    uVar5 = *(undefined4 *)(lVar4 + 0x9c);
    lVar3 = FUN_14504f500(uVar5);
    if (lVar3 != 0) {
      *(ulonglong *)(lVar3 + 0x20) =
           *(ulonglong *)(lVar3 + 0x20) & 0xffefffffffffffff | 0x10000000000000;
      uVar5 = *(undefined4 *)(lVar4 + 0x9c);
    }
    lVar3 = FUN_1401b01d0(uVar5);
    if (lVar3 != 0) {
      *(undefined1 *)(lVar3 + 0x1d) = 1;
    }
  }
  else if (bVar1 == 3) {
    uVar5 = *(undefined4 *)(lVar4 + 0x9c);
    cVar2 = FUN_144e52860(uVar5);
    if (cVar2 != '\0') {
      return;
    }
    cVar2 = FUN_144e725b0(uVar5);
    if (cVar2 != '\0') {
      return;
    }
    lVar3 = FUN_144fa1860(uVar5);
    if (lVar3 != 0) {
      *(ulonglong *)(lVar3 + 0xe40) = *(ulonglong *)(lVar3 + 0xe40) & 0xfffffffffffffeff | 0x100;
    }
  }
  if (((0x1cU >> (bVar1 & 0x1f) & 1) != 0) &&
     ((bVar1 == 2 || (cVar2 = FUN_144f60190(*(undefined4 *)(lVar4 + 0x9c)), cVar2 != '\0')))) {
    FUN_1424d1790(uRam000000014a9e9058,lVar4);
  }
  lVar4 = FUN_140a0aa60(*(undefined4 *)(lVar4 + 0x9c));
  if (((lVar4 == 0) || ((*(uint *)(lVar4 + 0x180) & 0x20) != 0)) ||
     (*(uint *)(lVar4 + 0x180) = *(uint *)(lVar4 + 0x180) & 0xffffffdf | 0x20,
     *(longlong *)(lVar4 + 0x198) == 0 && *(longlong *)(lVar4 + 0x188) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140ae2342. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar4 + 0x1a0))(lVar4 + 0x188,5);
  return;
}

