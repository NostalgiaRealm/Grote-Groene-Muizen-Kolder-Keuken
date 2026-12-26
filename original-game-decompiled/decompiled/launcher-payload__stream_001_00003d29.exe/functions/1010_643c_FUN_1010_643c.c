
/* ==== FUN_1010_643c @ 1010:643c ==== 
 * signature: undefined __cdecl16far FUN_1010_643c(void)
 * body: 1010:643c-1010:6690
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_643c(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int extraout_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 uVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined1 local_306 [512];
  char local_106 [256];
  undefined2 local_6;
  int local_4;
  
  if ((DAT_1018_048c != 0 || DAT_1018_048a != 0) && (FUN_1008_a494(local_106), local_106[0] != '\0')
     ) {
    FUN_1010_1dba(0x7136,0x1010,local_306);
    uVar4 = 0x1010;
    cVar1 = FUN_1010_6b9a(local_306);
    if (cVar1 != '\\') {
      uVar4 = 0x1088;
      LSTRCAT(0x1010,0x704e,0x1010,local_306);
    }
    LSTRCAT(uVar4,local_106,unaff_SS,local_306);
    iVar3 = extraout_DX;
    local_6 = FUN_1010_3ca8(local_306);
    if (-1 < iVar3) {
      local_4 = iVar3;
      FUN_1008_a494(local_106);
      FUN_1010_1e46(0x7454,0x1010,local_106);
      FUN_1008_a494(local_106);
      FUN_1010_1e46(0x7a06,0x1010,local_106);
      FUN_1008_a494(local_106);
      FUN_1010_1e46(0x7a08,0x1010,local_106);
      FUN_1008_a494(local_106);
      FUN_1010_1e46(0x7a0a,0x1010,local_106);
      FUN_1010_6290(local_106);
      FUN_1010_1e46(0x7a0c,0x1010,local_106);
      if ((param_2 == -1) && (param_1 == 0)) {
        FUN_1010_1e46(0x7a16,0x1010,0x7a0e,0x1010);
        uVar4 = 0x1010;
        pcVar7 = (char *)0x7106;
      }
      else {
        FUN_1010_1e46(0x7a16,0x1010,0x7a1a,0x1010);
        uVar4 = (undefined2)((ulong)DAT_1018_08d8 >> 0x10);
        pcVar7 = (char *)DAT_1018_08d8;
        if (*DAT_1018_08d8 == '\0') {
          uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
          iVar3 = (int)DAT_1018_0522;
          uVar5 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
          if (*(char *)((int)_DAT_1018_052a + 0x18) == '\0') {
            uVar4 = *(undefined2 *)(iVar3 + 6);
            pcVar7 = (char *)*(undefined2 *)(iVar3 + 4);
          }
          else if (*(char *)((int)_DAT_1018_052a + 0x18) == '\x01') {
            uVar4 = *(undefined2 *)(iVar3 + 10);
            pcVar7 = (char *)*(undefined2 *)(iVar3 + 8);
          }
          else {
            uVar4 = *(undefined2 *)(iVar3 + 0x1e);
            pcVar7 = (char *)*(undefined2 *)(iVar3 + 0x1c);
          }
        }
      }
      FUN_1010_1e46(0x7a18,0x1010,pcVar7,uVar4);
      if (param_1 != 0) {
        FUN_1010_1e46(0x7a18,0x1010,0x7a22,0x1010);
      }
      FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,DAT_1018_048e,DAT_1018_0490,0x7800);
      uVar4 = _DAT_1018_08de;
      uVar5 = DAT_1018_08dc;
      uVar6 = _DAT_1018_08de;
      uVar8 = local_6;
      iVar3 = local_4;
      uVar2 = LSTRLEN(0x1008,DAT_1018_08dc);
      FILEWRITE(uVar2,uVar4,uVar5,uVar6,uVar8);
      FUN_1010_3fb6(local_6,local_4,iVar3);
    }
  }
  return;
}


