
/* ==== FUN_1010_38d0 @ 1010:38d0 ==== 
 * signature: undefined __cdecl16far FUN_1010_38d0(void)
 * body: 1010:38d0-1010:3951
 */

undefined2 __cdecl16far FUN_1010_38d0(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 local_106 [260];
  
  if (DAT_1018_0456 == 0) {
    uVar2 = FUN_1000_010e(local_106);
    Ordinal_6(0x1000,param_2,param_3,local_106);
  }
  else {
    iVar3 = param_1 >> 0xf;
    iVar1 = _WOWCALLPROC32(DAT_1018_0918,DAT_1018_091a,1,0,2,0,param_1,iVar3,param_2,param_3);
    if (iVar3 == 0 && iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_1010_3fea(param_2,param_3,1);
      uVar2 = param_2;
    }
  }
  return uVar2;
}


