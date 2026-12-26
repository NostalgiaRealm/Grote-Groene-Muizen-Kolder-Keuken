
/* ==== FUN_1008_1794 @ 1008:1794 ==== 
 * signature: undefined __cdecl16far FUN_1008_1794(void)
 * body: 1008:1794-1008:17e1
 */

void __cdecl16far FUN_1008_1794(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int iVar3;
  
  if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_04fe == 0)) {
    uVar2 = param_2;
    iVar3 = DAT_1018_0010;
    uVar1 = LSTRLEN(unaff_CS,param_1);
    FILEWRITE(uVar1,param_2,param_1,uVar2,iVar3);
    FILEWRITE(2,0x70c2,0x1010,DAT_1018_0010,DAT_1018_0012);
  }
  return;
}


