/* 142734e40 | Ghidra decompilation */

void FUN_142734e40(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  undefined *apuStack_70 [4];
  undefined *puStack_50;
  undefined1 auStack_48 [48];
  
  if (DAT_14abbe2e0 == '\0') {
    apuStack_70[0] = &UNK_142736500;
    cVar2 = FUN_144f7b6a0();
    if ((cVar2 == '\0') && (DAT_14abbe2e1 == '\0')) {
      puStack_50 = &UNK_14273651b;
      lVar3 = FUN_145647140();
      lVar3 = -lVar3;
      uVar1 = *(undefined4 *)(lRam0000000149f13f20 + 0x1128);
      *(undefined **)((longlong)apuStack_70 + lVar3) = &UNK_142736544;
      FUN_144e52aa0(auStack_48,uVar1,auStack_48 + lVar3,0x1000);
      *(undefined **)((longlong)apuStack_70 + lVar3) = &UNK_14273655d;
      FUN_145252210((uint)bRam00000001477bc264 * 3,param_2);
      *(undefined **)((longlong)apuStack_70 + lVar3) = &UNK_142736565;
      FUN_144e529a0(auStack_48);
    }
  }
  return;
}

