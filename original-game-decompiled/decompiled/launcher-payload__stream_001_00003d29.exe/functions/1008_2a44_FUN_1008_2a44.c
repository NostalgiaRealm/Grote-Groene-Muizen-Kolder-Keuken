
/* ==== FUN_1008_2a44 @ 1008:2a44 ==== 
 * signature: undefined __cdecl16far FUN_1008_2a44(void)
 * body: 1008:2a44-1008:2aa0
 */

void __cdecl16far FUN_1008_2a44(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  
  uVar5 = 0;
  iVar1 = param_3;
  iVar3 = param_4;
  if (param_4 == 0 && param_3 == 0) {
    iVar1 = 0x70f8;
    iVar3 = 0x1010;
  }
  GETTEMPFILENAME(unaff_CS,param_1,param_2,0,iVar1,iVar3);
  if (param_4 == 0 && param_3 == 0) {
    uVar4 = extraout_DX;
    FUN_1010_3818(param_1,param_2,uVar5);
    puVar2 = (undefined1 *)FUN_1010_6bd2(param_1,param_2,0x5c);
    *puVar2 = 0;
  }
  return;
}


