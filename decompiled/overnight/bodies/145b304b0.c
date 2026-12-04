/* 145b304b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_145b304c0(int param_1)

{
  undefined2 uVar1;
  undefined8 uVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  longlong lVar10;
  char *pcVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  longlong lStack_70;
  undefined8 uStack_68;
  undefined2 uStack_60;
  longlong lStack_58;
  undefined8 uStack_50;
  
  if (param_1 == -1) {
    if (_DAT_147599ed0 != 0) {
      FreeGameMemory();
    }
    _DAT_147599ed0 = 0;
    _DAT_147599ed8 = 0;
  }
  uVar7 = 0;
  lVar10 = FUN_144ddb100(0);
  uStack_68 = 0x9500000000;
  uStack_60 = 0x100;
  lStack_70 = lVar10;
  if (param_1 == -1) {
    uVar7 = FUN_145171ae0(*(longlong *)(lVar10 + 0x58),*(undefined2 *)(lVar10 + 0x60));
  }
  else {
    uVar13 = (ulonglong)(param_1 + 1);
    pcVar11 = (char *)(*(longlong *)(lVar10 + 0x58) + 0xf1);
    uVar6 = 0;
    do {
      if (*pcVar11 == '\x01') {
        uVar6 = uVar7;
        uVar7 = *(int *)(pcVar11 + -0xd5) + uVar7;
      }
      pcVar11 = pcVar11 + 0xf8;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
    uStack_68 = CONCAT44(0x95,uVar6);
  }
code_r0x000145b30538:
  do {
    do {
      uVar6 = FUN_145171a20(&lStack_70);
      if (uVar7 <= uVar6) {
        return;
      }
      lStack_58 = 0;
      uStack_50 = 0;
      cVar3 = FUN_1402a5580(lVar10,uVar6);
      lVar14 = lStack_58;
    } while ((((cVar3 == '\0') ||
              (bVar4 = FUN_144dd33e0(lStack_58,uStack_50,0x95,0), (lVar14 != 0 & bVar4) != 1)) ||
             (*(char *)(lVar14 + 0x15) == '\0')) || ((*(uint *)(lVar14 + 4) & 0xc00) != 0x400));
    uVar1 = *(undefined2 *)(lVar10 + 0x60);
    uVar2 = *(undefined8 *)(lVar10 + 0x58);
    iVar8 = FUN_1425abee0(uVar2,uVar1,uVar6);
    lVar14 = _DAT_147599ed0;
    uVar15 = _DAT_147599ed8 & 0xffff;
    sVar5 = (short)_DAT_147599ed8;
    uVar13 = (ulonglong)uVar15;
    if (uVar13 != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(_DAT_147599ed0 + uVar12) == iVar8) goto code_r0x000145b30538;
        uVar12 = uVar12 + 4;
      } while (uVar15 * 4 != uVar12);
    }
    uVar9 = FUN_1425abee0(uVar2,uVar1,uVar6);
    if (sVar5 == _DAT_147599eda) {
      FUN_140dcd300(&DAT_147599ed0,uVar15 + 0x10,uVar15);
      sVar5 = (short)_DAT_147599ed8;
      uVar13 = (ulonglong)(_DAT_147599ed8 & 0xffff);
      lVar14 = _DAT_147599ed0;
    }
    _DAT_147599ed8 = CONCAT22(_DAT_147599eda,sVar5 + 1);
    *(undefined4 *)(lVar14 + uVar13 * 4) = uVar9;
  } while( true );
}

