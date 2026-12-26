
/* ==== FUN_1000_9a9a @ 1000:9a9a ==== 
 * signature: undefined __cdecl16near FUN_1000_9a9a(void)
 * body: 1000:9a9a-1000:9b75
 */

int __cdecl16near
FUN_1000_9a9a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (DAT_1008_03d0 == 0) {
    iVar3 = 0;
    local_4 = _LCREAT(unaff_CS,0,param_3);
    if (local_4 != -1) {
      iVar1 = _LOPEN(0x1070,0,param_1);
      if (iVar1 != -1) {
        local_8 = 1;
        FUN_1000_13c4(iVar1,&local_c);
        local_6 = iVar1;
        while (iVar3 = iVar1, iVar2 = _LREAD(0x1070,0x4000,DAT_1008_06e4,DAT_1008_06e6), iVar2 != 0)
        {
          iVar3 = _LWRITE(0x1070,iVar2,DAT_1008_06e4,DAT_1008_06e6);
          if (iVar3 != iVar2) {
            local_8 = 0;
          }
        }
        _LCLOSE(0x1070,iVar1,iVar3,param_2);
        iVar3 = local_8;
      }
      if (iVar3 != 0) {
        FUN_1000_1414(local_4,local_c,local_a);
      }
      _LCLOSE(0x1070,local_4);
    }
  }
  else {
    iVar3 = FUN_1000_aa18(DAT_1008_0718,DAT_1008_071a,6,0,3,0,param_1,param_2,param_3,param_4,
                          param_5,param_5 >> 0xf);
  }
  return iVar3;
}


