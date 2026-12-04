/* 142afe460 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142afe460(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  GameString16 *value;
  undefined8 unaff_RDI;
  
  puVar1 = _DAT_14aae3b70;
  if (param_1 != 1) {
    if (param_1 != 8) {
      return;
    }
    if (_DAT_14aae3b70[0xd] != 0) {
      FUN_142afdbb0();
      puVar1[0xd] = 0;
    }
    return;
  }
  if ((ulonglong)*(uint *)((longlong)_DAT_14aae3b70 + 0x24) != 0) {
    lVar4 = (ulonglong)*(uint *)((longlong)_DAT_14aae3b70 + 0x24) * 0x90;
    value = (GameString16 *)(_DAT_14aae3b70[5] + 0x60);
    do {
      ReleaseGameString(value);
      *(undefined4 *)((longlong)value + -0x44) = 0;
      if (value[-4].heapStorage.bytes != (char *)0x0) {
        FreeGameMemory();
      }
      *(undefined4 *)((longlong)value + -0x48) = 0;
      value[-4].heapStorage.bytes = (char *)0x0;
      value = value + 9;
      lVar4 = lVar4 + -0x90;
    } while (lVar4 != 0);
  }
  *(undefined4 *)((longlong)puVar1 + 0x24) = 0;
  FUN_142afdce0(puVar1 + 6);
  FUN_142afe140();
  puVar2 = _DAT_14aae3b70;
  if (*(char *)((longlong)puVar1 + 0x1b3) == '\x01') {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar3 = HashNameForRegistry(0,"");
    *(uint *)(puVar1 + 8) = uVar3;
    uVar3 = HashNameForRegistry(0,"");
    *(uint *)((longlong)puVar1 + 0x44) = uVar3;
    uVar3 = HashNameForRegistry(0,"");
    *(uint *)(puVar1 + 9) = uVar3;
    FUN_14079e350(puVar1 + 10,&UNK_14678d1bb,param_3,param_4,unaff_RBX,unaff_RDI,unaff_RSI);
    uVar3 = HashNameForRegistry(0,"");
    *(uint *)(puVar1 + 0xc) = uVar3;
    uVar3 = HashNameForRegistry(0,"");
    *(uint *)((longlong)puVar1 + 100) = uVar3;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0x300000003;
    puVar1[0xf] = 0x700000007;
    puVar1[0x12] = 0;
    *(undefined1 *)((longlong)puVar1 + 0x199) = 0;
    *(undefined8 *)((longlong)puVar1 + 0x19c) = 0;
    *(undefined1 *)((longlong)puVar1 + 0x1a4) = 0;
    uVar3 = HashNameForRegistry(0,"");
    *(uint *)(puVar1 + 0x35) = uVar3;
    *(undefined8 *)((longlong)puVar1 + 0x1ac) = 0x1000000;
    puVar1[0x38] = 0;
    return;
  }
  if (_DAT_14aae3b70 != (undefined8 *)0x0) {
    FUN_142afe1b0(_DAT_14aae3b70);
    FreeGameMemory(puVar2,0x1e8);
  }
  _DAT_14aae3b70 = (undefined8 *)0x0;
  return;
}

