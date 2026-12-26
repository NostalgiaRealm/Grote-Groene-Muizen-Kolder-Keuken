
/* ==== FUN_1008_4420 @ 1008:4420 ==== 
 * signature: undefined __cdecl16far FUN_1008_4420(void)
 * body: 1008:4420-1008:4519
 */

uint __cdecl16far FUN_1008_4420(byte param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = *(byte *)(param_2 + 5);
  if (((bVar2 & 0x82) != 0) && ((bVar2 & 0x40) == 0)) {
    param_2[2] = 0;
    if ((bVar2 & 1) != 0) {
      if ((bVar2 & 0x10) == 0) goto LAB_1008_44a1;
      *param_2 = param_2[3];
      bVar2 = bVar2 & 0xfe;
    }
    *(byte *)(param_2 + 5) = bVar2 & 0xef | 2;
    bVar1 = *(byte *)((int)param_2 + 0xb);
    if (((bVar2 & 8) == 0) &&
       (((bVar2 & 4) != 0 ||
        (((*(byte *)(param_2 + 0x78) & 1) == 0 &&
         (((DAT_1610_1648 != 0 &&
           (((param_2 == (int *)0x1c3c || (param_2 == (int *)0x1c48)) &&
            ((*(byte *)(bVar1 + 0x14ee) & 0x40) != 0)))) ||
          (FUN_1008_51cc(param_2,0x1610), (*(byte *)(param_2 + 5) & 8) == 0)))))))) {
      iVar3 = FUN_1008_0700();
      iVar4 = 1;
    }
    else {
      iVar4 = *param_2 - param_2[3];
      *param_2 = param_2[3] + 1;
      param_2[2] = param_2[0x79] + -1;
      if (iVar4 == 0) {
        iVar3 = 0;
        if ((*(byte *)(bVar1 + 0x14ee) & 0x20) != 0) {
          FUN_1008_0c92();
          iVar3 = 0;
          iVar4 = 0;
        }
      }
      else {
        iVar3 = FUN_1008_0700();
      }
      **(byte **)(param_2 + 3) = param_1;
    }
    if (iVar3 == iVar4) {
      return (uint)param_1;
    }
  }
LAB_1008_44a1:
  *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 0x20;
  return 0xffff;
}


