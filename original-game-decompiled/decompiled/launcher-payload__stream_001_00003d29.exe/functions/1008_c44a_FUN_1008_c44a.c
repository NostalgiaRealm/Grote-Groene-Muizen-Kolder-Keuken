
/* ==== FUN_1008_c44a @ 1008:c44a ==== 
 * signature: undefined __cdecl16far FUN_1008_c44a(void)
 * body: 1008:c44a-1008:c5f7
 */

undefined2 __cdecl16far
FUN_1008_c44a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6)

{
  undefined2 uVar1;
  int in_DX;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_20e [39];
  undefined1 local_1e7 [473];
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_6 = FUN_1010_3ca8(param_1,param_2,0,0);
  if ((local_6 != -1) || (in_DX != -1)) {
    local_4 = in_DX;
    FUN_1010_3f1c(local_6,in_DX,&local_a);
    FUN_1010_3fb6(local_6,local_4);
    iVar2 = DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c);
    if (((*(byte *)(DAT_1018_00f4 + 1) & 0x40) == 0) || (param_5 != 0)) {
      local_8 = *(uint *)(DAT_1018_00f4 + 0xb);
      local_c = *(uint *)(DAT_1018_00f4 + 0xd);
      if ((param_5 != 0) && (local_8 == 0)) {
        return 0;
      }
    }
    else {
      local_6 = FUN_1010_3ca8(param_3,param_4,0,0);
      if ((local_6 == -1) && (iVar2 == -1)) {
        return 0;
      }
      local_4 = iVar2;
      FUN_1010_3f1c(local_6,iVar2,&local_8);
      FUN_1010_3fb6(local_6,local_4);
    }
    if (((local_8 < local_a) || ((local_8 == local_a && (local_c <= local_e)))) &&
       ((local_8 != local_a || ((local_c != local_e || ((*(byte *)(DAT_1018_00f4 + 1) & 8) == 0)))))
       ) {
      if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_04fe == 0)) {
        LSTRCPY(0x1010,0x763a,0x1010,local_20e);
        if (param_6 == 0) {
          _WSPRINTF(0x1088,local_1e7);
        }
        puVar3 = local_20e;
        uVar4 = unaff_SS;
        iVar2 = DAT_1018_0010;
        uVar1 = LSTRLEN(0x1088,puVar3);
        FILEWRITE(uVar1,unaff_SS,puVar3,uVar4,iVar2);
      }
      return 1;
    }
  }
  return 0;
}


