
/* ==== FUN_1008_7098 @ 1008:7098 ==== 
 * signature: undefined __cdecl16far FUN_1008_7098(void)
 * body: 1008:7098-1008:7158
 */

void __cdecl16far FUN_1008_7098(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_DX;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  int local_20a;
  int local_208;
  undefined1 local_10a [264];
  
  iVar3 = 0;
  LSTRCPY(unaff_CS,param_1,param_2,local_10a);
  iVar2 = extraout_DX;
  FUN_1010_3fea(local_10a);
  iVar1 = FUN_1008_4b84(2,DAT_1018_002e,DAT_1018_0030,&local_20a);
  if (iVar2 == 0 && iVar1 == 0) {
    iVar3 = thunk_FUN_1000_0f30(&local_20a);
  }
  if (param_4 == 0) {
    if ((param_3 != 0) && (iVar3 == 0)) {
      iVar3 = 1;
    }
    local_20a = iVar3 + 1;
    local_208 = local_20a >> 0xf;
    FUN_1008_4a8e(2,DAT_1018_002e,DAT_1018_0030,local_10a);
  }
  else if (0 < iVar3) {
    FUN_1008_1794(0x7386,0x1010);
    return;
  }
  return;
}


