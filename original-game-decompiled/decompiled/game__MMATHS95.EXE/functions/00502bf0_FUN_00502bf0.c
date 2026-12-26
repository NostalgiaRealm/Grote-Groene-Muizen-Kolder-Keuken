
/* ==== FUN_00502bf0 @ 00502bf0 ==== 
 * signature: byte * __cdecl FUN_00502bf0(byte * param_1, byte * param_2)
 * body: 00502bf0-00502c85
 */

byte * __cdecl FUN_00502bf0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (DAT_0051cd9c == 0) {
    pbVar2 = FUN_00504eac(param_1,param_2);
  }
  else {
    if (*param_1 != 0) {
      pbVar2 = param_2;
      bVar1 = *param_2;
joined_r0x00502c27:
      do {
        if (bVar1 != 0) {
          bVar1 = *pbVar2;
          if ((*(byte *)((int)&DAT_0051cc98 + bVar1 + 1) & 4) == 0) {
            pbVar3 = pbVar2;
            if (*param_1 != bVar1) goto LAB_00502c52;
          }
          else if (((*param_1 != bVar1) || (param_1[1] != pbVar2[1])) &&
                  (pbVar3 = pbVar2 + 1, *pbVar3 != 0)) {
LAB_00502c52:
            pbVar2 = pbVar3 + 1;
            bVar1 = pbVar3[1];
            goto joined_r0x00502c27;
          }
        }
        if (((*pbVar2 != 0) ||
            (((*(byte *)((int)&DAT_0051cc98 + *param_1 + 1) & 4) != 0 &&
             (param_1 = param_1 + 1, *param_1 == 0)))) ||
           (param_1 = param_1 + 1, pbVar2 = param_2, bVar1 = *param_2, *param_1 == 0)) break;
      } while( true );
    }
    pbVar2 = (byte *)((*param_1 == 0) - 1 & (uint)param_1);
  }
  return pbVar2;
}


