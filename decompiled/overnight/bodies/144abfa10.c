/* 144abfa10 | Ghidra decompilation */

void FUN_144abfa10(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_180 [56];
  undefined *apuStack_148 [32];
  longlong alStack_48 [6];
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  uVar2 = FUN_144f3a220(*(undefined4 *)(lVar1 + 0x5d50));
  InitObject_VTable_14629bf60_14571b5c0
            (apuStack_148,*(ulonglong *)(lVar1 + 8) & 0xfffffffffffffff0,uVar2);
  FUN_1413753c0(apuStack_148,0);
  FUN_140dbdf50(auStack_180);
  FUN_140dbe000(apuStack_148,auStack_180);
  *(char *)(lVar1 + 0x5dd1) = *(char *)(lVar1 + 0x5dd1) + '\x01';
  apuStack_148[0] = &UNK_1467149b0;
  if (alStack_48[0] != 0) {
    FUN_1450cb0e0(alStack_48[0],alStack_48);
  }
  alStack_48[0] = 0;
  FUN_14529f910();
  return;
}

