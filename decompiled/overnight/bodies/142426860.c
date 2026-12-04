/* 142426860 | Ghidra decompilation */

void FUN_142426860(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *name;
  undefined8 unaff_RBX;
  char acStack_138 [64];
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [64];
  undefined1 auStack_78 [72];
  
  if (cRam0000000149e728c0 == '\x01') {
    iVar2 = ReadGlobalU32_14694a02c_145a60ed0();
    if (iVar2 <= (int)(uint)uRam0000000149eddc90) {
      name = (char *)FUN_145a60e50();
      uVar3 = HashNameForRegistry(0,name);
      if (((uVar3 == 0xd6864fce) || (uVar3 == 0xee33ff1f)) || (uVar3 == 0xe0afde46)) {
        FUN_145534890(auStack_78,&UNK_1467867c7);
        FUN_145534890(auStack_b8,&UNK_146787fe4);
        FUN_145534890(auStack_f8,&UNK_1467867a8);
        FUN_145534890(acStack_138);
        bVar1 = true;
      }
      else {
        FUN_145534890(auStack_78,&UNK_14677cc02,name);
        FUN_145534890(auStack_b8,&UNK_14677cc52,name);
        FUN_145534890(auStack_f8,&UNK_14677cbe0,name);
        FUN_145534890(acStack_138,&UNK_14677cacf,name);
        bVar1 = false;
      }
      if (uVar3 == uRam000000014a9f4918) {
        FUN_145c25f90(0x14a9ecd60,0);
        FUN_145c59990(0x14a9f03b0,0);
      }
      else {
        FUN_145c24e70(0x14a9ecd60);
        FUN_145c59750(0x14a9f03b0);
        if (bVar1) {
          if ((uVar3 != 0xd6864fce) && (uVar3 != 0xee33ff1f)) {
            uVar4 = HashNormalizedGameName(acStack_138,0);
            FUN_14574b300(0x14a9f03b0,uVar4);
          }
          FUN_141267580(0x14a9ecd60,
                        CONCAT71((int7)((ulonglong)unaff_RBX >> 8),
                                 uVar3 == 0xee33ff1f || uVar3 == 0xd6864fce) & 0xffffffff);
        }
        else {
          uVar4 = HashNormalizedGameName(acStack_138,0);
          FUN_14574b300(0x14a9f03b0,uVar4);
        }
      }
      FUN_14486a860(0x14a9ecd60,auStack_78,auStack_b8,auStack_f8);
      uVar4 = HashNormalizedGameName(acStack_138,0);
      FUN_145e73f30(0x14a9f03b0,uVar4);
      uRam000000014a9f49d4 = 1;
      uRam000000014a9f4918 = uVar3;
    }
  }
  return;
}

