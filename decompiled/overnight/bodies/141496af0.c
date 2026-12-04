/* 141496af0 | Ghidra decompilation */

void FUN_141496af0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  uint param_5,longlong param_6)

{
  longlong lVar1;
  longlong lVar2;
  uint *puVar3;
  uint uVar4;
  uint uStack_60;
  int iStack_5c;
  uint auStack_58 [2];
  undefined8 uStack_50;
  
  lVar2 = *(longlong *)(param_3 + 0x10);
  uStack_60 = 0;
  if (param_5 == 0) {
    iStack_5c = *(int *)(lVar2 + 0x40);
  }
  else {
    FUN_140d3fc30(param_6,auStack_58,&uStack_60);
    if ((char)auStack_58[0] != '\x01') {
      return;
    }
    iStack_5c = *(int *)(lVar2 + 0x40);
    if ((int)uStack_60 < 0) {
      uStack_60 = uStack_60 + iStack_5c;
    }
    uVar4 = ~((int)uStack_60 >> 0x1f) & uStack_60;
    uStack_60 = uVar4;
    if (param_5 != 1) {
      FUN_140d5fa90(param_6 + 0x20,auStack_58,&iStack_5c);
      if ((char)auStack_58[0] == '\0') {
        return;
      }
      goto code_r0x000141496ba9;
    }
  }
  iStack_5c = iStack_5c - uStack_60;
  uVar4 = uStack_60;
code_r0x000141496ba9:
  puVar3 = (uint *)(lVar2 + 0x40);
  lVar2 = *(longlong *)(lVar2 + 0x28);
  lVar1 = FUN_140d04ce0(*(undefined4 *)(lVar2 + 0x80),
                        *(undefined8 *)(*(longlong *)(lVar2 + 0x98) + 0x48));
  if (lVar1 == 0) {
    lVar2 = 0;
  }
  else {
    InitObject_VTable_146731200_1412aeed0(lVar1,lVar2);
    lVar2 = lVar1;
  }
  auStack_58[0] = 0;
  uStack_50 = 0;
  FUN_140d04cd0(auStack_58,lVar2);
  FUN_145490090(param_4,auStack_58);
  if (9 < (auStack_58[0] & 0x1e)) {
    if ((auStack_58[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_58);
    }
  }
  lVar2 = lVar1 + 0x40;
  if (lVar1 == 0) {
    lVar2 = 0;
  }
  FUN_141496cc0(puVar3,uVar4,iStack_5c,lVar2);
  if (2 < param_5) {
    if ((int)*puVar3 < (int)uStack_60) {
      uStack_60 = *puVar3;
    }
    FUN_141496ff0(puVar3,(longlong)(int)uStack_60,param_5 - 2,param_6 + 0x40);
  }
  return;
}

