
/* ==== FUN_00462fe0 @ 00462fe0 ==== 
 * signature: undefined __stdcall FUN_00462fe0(void)
 * body: 00462fe0-004632ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00462fe0(void)

{
  undefined4 uVar1;
  char cVar2;
  HGLOBAL hMem;
  undefined2 *puVar3;
  int *extraout_EAX;
  char cVar4;
  short sVar5;
  byte bVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  short sVar10;
  undefined4 local_10;
  short local_8;
  
  if (DAT_005188fc == 0) {
    DAT_00518958 = 0xec;
  }
  else if (DAT_00513788 == 4) {
    DAT_00518958 = 0x10;
  }
  else {
    DAT_00518958 = 0x80;
  }
  if (DAT_00519308 == (undefined4 *)0x0) {
    DAT_00519308 = FUN_0045d6f0((undefined4 *)0x0,2,0);
  }
  if (DAT_0051930c == (undefined4 *)0x0) {
    DAT_0051930c = FUN_0045d6f0((undefined4 *)0x0,0x10,0);
  }
  if (DAT_00519310 == (int *)0x0) {
    DAT_00519310 = FUN_0045d6f0((undefined4 *)0x0,0x100,0);
  }
  if (DAT_00518968 == (HGDIOBJ)0x0) {
    DAT_00518968 = GetStockObject(0xf);
  }
  bVar6 = 0;
  hMem = FUN_00412910(2,DAT_00518958 * 4 + 8);
  if (hMem != (HGLOBAL)0x0) {
    puVar3 = GlobalLock(hMem);
    puVar7 = (uint *)(puVar3 + 2);
    local_8 = 6;
    do {
      sVar5 = 6;
      cVar2 = '\0';
      local_10 = (uint)bVar6;
      do {
        sVar10 = 6;
        cVar4 = '\0';
        local_10._0_2_ = CONCAT11(cVar2,(undefined1)local_10);
        local_10 = (uint)(ushort)local_10;
        puVar8 = puVar7;
        do {
          puVar7 = puVar8 + 1;
          local_10 = (uint)CONCAT12(cVar4,(ushort)local_10);
          cVar4 = cVar4 + '3';
          sVar10 = sVar10 + -1;
          *puVar8 = local_10;
          puVar8 = puVar7;
        } while (sVar10 != 0);
        cVar2 = cVar2 + '3';
        sVar5 = sVar5 + -1;
      } while (sVar5 != 0);
      bVar6 = bVar6 + 0x33;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    sVar5 = 1;
    cVar2 = '\x11';
    do {
      puVar8 = puVar7;
      if ((sVar5 * 0x11) % 0x33 != 0) {
        puVar8 = puVar7 + 1;
        local_10 = (uint)CONCAT21(CONCAT11(cVar2,cVar2),cVar2);
        *puVar7 = local_10;
      }
      sVar5 = sVar5 + 1;
      cVar2 = cVar2 + '\x11';
      puVar7 = puVar8;
    } while (sVar5 < 0xf);
    *puVar8 = 0x19;
    puVar8[1] = 0x4c;
    puVar8[2] = 0x7f;
    puVar8[3] = 0xb2;
    puVar8[4] = 0x4c00;
    puVar8[5] = 0x7f00;
    puVar8[6] = 0xb200;
    puVar8[7] = 0x4c0000;
    puVar8[8] = 0x7f0000;
    puVar8[9] = 0xb20000;
    *puVar3 = 0x300;
    puVar3[1] = DAT_00518958;
    DAT_00519314 = FUN_0045da00(DAT_00519314,(undefined1 *)puVar3,1);
  }
  if (DAT_00519314 == (int *)0x0) {
    DAT_00518958 = 0x100;
    piVar9 = DAT_00519310;
  }
  else {
    *(undefined4 *)*DAT_00519314 = 0x77;
    piVar9 = DAT_00519314;
  }
  uVar1 = DAT_005193e4;
  if (DAT_005181fc != 0) {
    DAT_005193e4 = GetDC(DAT_00514408);
    FUN_00463740();
    ReleaseDC(DAT_00514408,DAT_005193e4);
    DAT_005193e4 = (HDC)uVar1;
    FUN_0041b880(0x53595554,0xb6);
    DAT_00518958 = 0x100;
    FUN_0045dc60(extraout_EAX);
    piVar9 = extraout_EAX;
  }
  if (hMem != (HGLOBAL)0x0) {
    GlobalUnlock(hMem);
    FUN_0041f1b0(hMem);
  }
  if (piVar9 != (int *)0x0) {
    DAT_005181f8 = FUN_0045db70(DAT_00518958,piVar9,2,0);
  }
  _DAT_00518964 = DAT_005181f8;
  FUN_0045d320(DAT_005181f8,&DAT_0051895c,&DAT_00518960);
  return;
}


