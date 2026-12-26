
/* ==== FUN_1010_5f60 @ 1010:5f60 ==== 
 * signature: undefined __cdecl16far FUN_1010_5f60(void)
 * body: 1010:5f60-1010:628e
 */

undefined2 __cdecl16far
FUN_1010_5f60(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
             undefined2 param_10)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int local_306;
  int iStack_304;
  int iStack_302;
  int iStack_300;
  undefined1 local_106 [256];
  int local_6;
  int local_4;
  
  lVar4 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
  uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
  local_4 = 0;
  local_6 = 0;
  local_106[0] = 0;
  if (DAT_1018_0906 == 0 && DAT_1018_0904 == 0) {
    uVar5 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
    lVar1 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
    if ((DAT_1018_0900 != 0 || DAT_1018_08fe != 0) &&
       (uVar5 = uVar7, lVar1 = lVar4, DAT_1018_0456 != 0)) {
      lVar4 = (*DAT_1018_0a9e)();
      uVar5 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
      DAT_1018_0906 = (int)((ulong)lVar4 >> 0x10);
      DAT_1018_0904 = (int)lVar4;
      if (lVar4 == 0) {
        local_6 = -10;
        local_4 = -1;
        lVar1 = 0;
      }
      else {
        pcVar6 = (code *)(*DAT_1018_0a8c)();
        DAT_1018_10d6 = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1018_10d4 = (code *)pcVar6;
        uVar5 = (*DAT_1018_0a8c)();
        lVar1 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
      }
    }
    DAT_1018_0906 = (int)((ulong)lVar1 >> 0x10);
    DAT_1018_0904 = (int)lVar1;
    DAT_1018_10ce = (undefined2)((ulong)uVar5 >> 0x10);
    DAT_1018_10cc = (undefined2)uVar5;
    uVar3 = unaff_CS;
    if ((DAT_1018_08fc != 0 || DAT_1018_08fa != 0) && (lVar1 == 0)) {
      uVar3 = 0x1088;
      DAT_1018_0904 = LOADLIBRARY(unaff_CS,DAT_1018_08fa);
      uVar5 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
      DAT_1018_0906 = 0;
      if (DAT_1018_0904 == 0) {
        local_6 = -10;
        local_4 = -1;
        lVar1 = 0;
      }
      else {
        pcVar6 = (code *)GETPROCADDRESS(0x1088,0x79fe,0x1010);
        DAT_1018_10d6 = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1018_10d4 = (code *)pcVar6;
        uVar3 = 0x1088;
        uVar5 = GETPROCADDRESS(0x1088,0x7a02,0x1010);
        lVar1 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
        DAT_1018_05d2 = 1;
      }
    }
    unaff_CS = uVar3;
    uVar7 = uVar5;
    lVar4 = lVar1;
    if (lVar1 == 0) {
      local_6 = -0xb;
      local_4 = -1;
    }
  }
  DAT_1018_0906 = (int)((ulong)lVar4 >> 0x10);
  DAT_1018_0904 = (int)lVar4;
  DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1018_10cc = (undefined2)uVar7;
  if (local_4 == 0 && local_6 == 0) {
    uVar3 = 0x1088;
    iVar8 = DAT_1018_044c;
    SETTIMER(unaff_CS,0,0,0xfa,0x4d2);
    uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
    if ((DAT_1018_0456 != 0) && (uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc), DAT_1018_05d2 == 0))
    {
      uVar3 = 0x1010;
      iVar2 = DAT_1018_052c;
      local_6 = _WOWCALLPROC32(DAT_1018_10d4,DAT_1018_10d6,0x3a1,0,10,0,DAT_1018_052a + 0x16,
                               DAT_1018_052c,param_1,param_2,param_3,param_4,DAT_1018_044c,0,
                               DAT_1018_052a + 0x10,DAT_1018_052c,param_5,param_6,param_7,param_8,
                               param_9,0,param_10,0,local_106);
      local_4 = iVar2;
      uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
      if ((local_6 == -1) &&
         ((uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc), iVar2 == -1 &&
          (uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc), DAT_1018_08fc != 0 || DAT_1018_08fa != 0))
         )) {
        _WOWCALLPROC32(DAT_1018_10d4,DAT_1018_10d6,0x3a1,0,10,0,0,0,0,0,0,0,DAT_1018_044c,0,0,0,0,0,
                       0,0,0,0,0,0,0,0,iVar8);
        DAT_1018_10ce = 0;
        DAT_1018_10cc = 0;
        if (DAT_1018_0442 != 0 || DAT_1018_0440 != (code *)0x0) {
          (*DAT_1018_0440)(0x1010,DAT_1018_0904,DAT_1018_0906);
        }
        iStack_300 = DAT_1018_08fc;
        iStack_302 = DAT_1018_08fa;
        iStack_304 = 0x1010;
        uVar3 = 0x1088;
        local_306 = 0x617b;
        DAT_1018_0904 = LOADLIBRARY();
        DAT_1018_0906 = 0;
        if (DAT_1018_0904 == 0) {
          local_6 = -10;
          local_4 = -1;
          uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
        }
        else {
          iStack_304 = 0x1010;
          local_306 = 0x79fe;
          iStack_302 = DAT_1018_0904;
          pcVar6 = (code *)GETPROCADDRESS(0x1088);
          DAT_1018_10d6 = (undefined2)((ulong)pcVar6 >> 0x10);
          DAT_1018_10d4 = (code *)pcVar6;
          iStack_304 = DAT_1018_0904;
          local_306 = 0x1010;
          uVar3 = 0x1088;
          uVar7 = GETPROCADDRESS(0x1088,0x7a02);
          DAT_1018_05d2 = 1;
        }
      }
    }
    DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_10cc = (undefined2)uVar7;
    if (DAT_1018_05d2 != 0) {
      local_306 = DAT_1018_052c;
      local_6 = (*DAT_1018_10d4)(uVar3,local_106);
      uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
      local_4 = local_6 >> 0xf;
    }
    DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_10cc = (undefined2)uVar7;
    local_306 = DAT_1018_044c;
    unaff_CS = 0x1088;
    KILLTIMER(uVar3,0x4d2);
    lVar4 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
    uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
  }
  DAT_1018_0906 = (int)((ulong)lVar4 >> 0x10);
  DAT_1018_0904 = (int)lVar4;
  DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1018_10cc = (undefined2)uVar7;
  if (-1 < local_4) {
    return 0;
  }
  if (((param_5 != -1) || (param_6 != -1)) && ((param_5 != -3 || (param_6 != -1)))) {
    _WSPRINTF(unaff_CS,&local_306);
    LSTRCAT(0x1088,local_106,unaff_SS,&local_306);
    FUN_1008_ba0a(&local_306);
    lVar4 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
    uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
  }
  DAT_1018_0906 = (int)((ulong)lVar4 >> 0x10);
  DAT_1018_0904 = (int)lVar4;
  DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1018_10cc = (undefined2)uVar7;
  return 2;
}


