
/* ==== FUN_00471d60 @ 00471d60 ==== 
 * signature: uint __stdcall FUN_00471d60(byte * param_1, char * param_2)
 * body: 00471d60-00471dce
 */

uint FUN_00471d60(byte *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  
  uVar1 = 0;
  iVar2 = 1;
  iVar3 = 1;
  if (*param_1 == 0) {
LAB_00471dc5:
    *param_2 = (char)iVar3 + -1;
    return uVar1;
  }
  do {
    bVar4 = param_1[iVar2];
    if (bVar4 == 0x7e) {
      iVar2 = iVar2 + 1;
      if ((int)(uint)*param_1 < iVar2) goto LAB_00471dc5;
      bVar4 = param_1[iVar2];
      if (bVar4 == 0x39) {
        uVar1 = uVar1 | 4;
      }
      else if (bVar4 == 0x43) {
        uVar1 = uVar1 | 2;
      }
      else {
        if (bVar4 != 0x52) goto LAB_00471dae;
        uVar1 = uVar1 | 1;
      }
    }
    else {
LAB_00471dae:
      param_2[iVar3] = bVar4;
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    if ((int)(uint)*param_1 < iVar2) {
      *param_2 = (char)iVar3 + -1;
      return uVar1;
    }
  } while( true );
}


