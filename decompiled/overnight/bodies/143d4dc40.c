/* 143d4dc40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d4dc40(longlong *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_e0 [192];
  
  lVar5 = *param_1;
  uVar1 = *(undefined4 *)(lVar5 + 0x9c);
  lVar3 = FUN_144db7a10(uVar1);
  if (lVar3 != 0) {
    lVar4 = FUN_145504340(uVar1);
    if (lVar4 != 0) {
      *(byte *)(lVar4 + 0x10) = *(byte *)(lVar4 + 0x10) & 0x9f;
    }
    if (*(int *)(lVar3 + 0x3b4) == 1) {
      *(undefined4 *)(lVar3 + 0x390) = _DAT_14abbef40;
    }
    *(undefined4 *)(lVar3 + 0x3b4) = 0;
    *(undefined8 *)(lVar3 + 0x398) = 0;
    *(undefined8 *)(lVar3 + 0x3a0) = 0;
    *(undefined8 *)(lVar3 + 0x3a5) = 0;
    plVar2 = plRam000000014ab7f658;
    InitObject_VTable_14624f850_1459ac8e0(auStack_e0,lVar5,0);
    (**(code **)(*plVar2 + 8))(plVar2,auStack_e0,0);
    FUN_14529f910(auStack_e0);
    *(undefined4 *)(lVar3 + 0x364) = 0xffffffff;
    if ((*(byte *)(lVar3 + 0x224) & 4) == 0) {
      lVar5 = FUN_144ec2d10(*(undefined4 *)(lVar5 + 0x9c));
      if (lVar5 != 0) {
        *(byte *)(lVar5 + 0xfd) = *(byte *)(lVar5 + 0xfd) & 0xfe;
      }
    }
  }
  return;
}

