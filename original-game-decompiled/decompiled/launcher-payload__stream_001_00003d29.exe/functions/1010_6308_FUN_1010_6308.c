
/* ==== FUN_1010_6308 @ 1010:6308 ==== 
 * signature: undefined __cdecl16far FUN_1010_6308(void)
 * body: 1010:6308-1010:643b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __cdecl16far FUN_1010_6308(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  undefined2 uVar3;
  undefined1 local_10e [256];
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar2 = FUN_1000_0e4d(0x100);
  *param_1 = iVar2;
  param_1[1] = in_DX;
  local_6 = *param_1;
  local_4 = in_DX;
  if (param_3 == 0) {
    GETWINDOWSDIRECTORY(0x1000,0x100,local_10e);
    in_DX = extraout_DX;
    cVar1 = FUN_1010_6b9a(local_10e);
    if (cVar1 != '\\') {
      LSTRCAT(0x1010,0x704e,0x1010,local_10e);
      in_DX = extraout_DX_00;
    }
    FUN_1010_585c(local_6,local_4,local_10e);
  }
  else {
    local_e = 0x47;
    local_d = 0x4c;
    local_c = (undefined1)param_3;
    local_b = 0;
    FUN_1008_2a44(local_6,in_DX,&local_e);
    if (param_3 == 0x5f) {
      FUN_1010_3818(local_6,local_4);
      iVar2 = LSTRLEN(0x1010,local_6);
      LSTRCPY(0x1088,0x72f8,0x1010,iVar2 + local_6 + -3);
      in_DX = extraout_DX_01;
    }
  }
  local_a = FUN_1010_3ca8(local_6,local_4,1,1);
  local_8 = in_DX;
  if (-1 < in_DX) {
    uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar2 = (int)_DAT_1018_052a;
    FUN_1010_4e6e(*(undefined2 *)(iVar2 + 0x14),local_a,in_DX,
                  *(undefined2 *)(iVar2 + param_4 * 4 + 0x2a),
                  *(undefined2 *)(iVar2 + param_4 * 4 + 0x2c),0,0);
    FUN_1010_3fb6(local_a,local_8);
  }
  else {
    FUN_1008_ba0a(DAT_1018_0026,DAT_1018_0028);
  }
  return -1 >= in_DX;
}


