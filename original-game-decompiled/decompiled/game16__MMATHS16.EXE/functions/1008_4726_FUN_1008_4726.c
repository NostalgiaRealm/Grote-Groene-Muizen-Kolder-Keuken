
/* ==== FUN_1008_4726 @ 1008:4726 ==== 
 * signature: undefined __cdecl16far FUN_1008_4726(void)
 * body: 1008:4726-1008:472e;1008:4730-1008:4782
 */

undefined2 * __cdecl16far FUN_1008_4726(char *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  
  while (uVar3 = (undefined2)((ulong)param_1 >> 0x10), (*(byte *)(*param_1 + 0x1529) & 8) != 0) {
    param_1 = (char *)CONCAT22(uVar3,(char *)param_1 + 1);
  }
  uVar1 = FUN_1008_3726((char *)param_1,uVar3,0,0);
  iVar2 = FUN_1008_54c2((char *)param_1,uVar3,uVar1);
  DAT_1610_2cf8 = *(undefined2 *)(iVar2 + 8);
  DAT_1610_2cfa = *(undefined2 *)(iVar2 + 10);
  DAT_1610_2cfc = *(undefined2 *)(iVar2 + 0xc);
  DAT_1610_2cfe = *(undefined2 *)(iVar2 + 0xe);
  return (undefined2 *)&DAT_1610_2cf8;
}


