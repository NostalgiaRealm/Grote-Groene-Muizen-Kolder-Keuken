
/* ==== FUN_00426820 @ 00426820 ==== 
 * signature: undefined __stdcall FUN_00426820(int * param_1, uint * param_2)
 * body: 00426820-004268d6
 */

void FUN_00426820(int *param_1,uint *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  ushort uVar4;
  
  iVar1 = *param_1;
  cVar2 = FUN_0040b7d0(*(undefined4 *)(iVar1 + 2),'\0');
  if (cVar2 != '\0') {
    uVar4 = *(byte *)(iVar1 + 1) & 0x3f;
    switch(uVar4) {
    case 8:
      FUN_00457320(param_1,param_2);
      return;
    case 9:
      FUN_00444810(param_1,param_2,1);
      return;
    case 0x20:
      FUN_004417c0((ushort)*(byte *)(iVar1 + 0x15));
      break;
    case 0x21:
      FUN_00423970((undefined4 *)&DAT_005125e8);
      break;
    case 0x23:
      FUN_00423970((undefined4 *)&DAT_00512668);
      break;
    case 0x24:
      uVar4 = 1;
    }
    piVar3 = (int *)FUN_00425350(*(undefined4 *)(iVar1 + 2));
    FUN_004267e0((uint *)param_1[2],param_2,piVar3,uVar4);
    FUN_00423ac0(*(undefined4 *)(iVar1 + 2),'\0');
  }
  return;
}


