
/* ==== FUN_005037b3 @ 005037b3 ==== 
 * signature: byte * __cdecl FUN_005037b3(byte * param_1, byte * param_2, int param_3)
 * body: 005037b3-0050383a
 */

byte * __cdecl FUN_005037b3(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  
  pbVar3 = param_1;
  if (DAT_0051cd9c == 0) {
    param_1 = (byte *)FUN_0050451c((char *)param_1,(char *)param_2,param_3);
  }
  else {
    do {
      while( true ) {
        pbVar2 = pbVar3;
        pbVar3 = pbVar2;
        iVar4 = param_3;
        if (param_3 == 0) goto joined_r0x00503817;
        iVar4 = param_3 + -1;
        bVar1 = *param_2;
        if ((*(byte *)((int)&DAT_0051cc98 + bVar1 + 1) & 4) == 0) break;
        *pbVar2 = bVar1;
        pbVar3 = pbVar2 + 1;
        if (iVar4 == 0) {
          *pbVar2 = 0;
          goto joined_r0x00503817;
        }
        iVar4 = param_3 + -2;
        bVar1 = param_2[1];
        param_2 = param_2 + 2;
        *pbVar3 = bVar1;
        pbVar3 = pbVar2 + 2;
        param_3 = iVar4;
        if (bVar1 == 0) {
          *pbVar2 = 0;
          goto joined_r0x00503817;
        }
      }
      *pbVar2 = bVar1;
      pbVar3 = pbVar2 + 1;
      param_2 = param_2 + 1;
      param_3 = iVar4;
    } while (bVar1 != 0);
joined_r0x00503817:
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pbVar3 = 0;
      pbVar3 = pbVar3 + 1;
    }
  }
  return param_1;
}


