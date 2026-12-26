
/* ==== FUN_12f8_0000 @ 12f8:0000 ==== 
 * signature: undefined __stdcall16far FUN_12f8_0000(void)
 * body: 12f8:0000-12f8:003e;12f8:0040-12f8:007a
 */

uint __stdcall16far FUN_12f8_0000(char *param_1,byte *param_2,undefined2 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint local_4;
  
                    /* Segment:    96
                       Offset:     00143400
                       Length:     1762
                       Min Alloc:  1762
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_4 = 0;
  iVar2 = 1;
  iVar4 = 1;
  if (*param_2 != 0) {
    do {
      if (param_2[iVar4] == 0x7e) {
        iVar4 = iVar4 + 1;
        if ((int)(uint)*param_2 < iVar4) break;
        bVar1 = param_2[iVar4];
        if (bVar1 == 0x52) {
          local_4 = local_4 | 1;
        }
        else {
          if (0x52 < bVar1) goto LAB_12f8_0052;
          if (bVar1 == 0x39) {
            local_4 = local_4 | 4;
          }
          else {
            if (bVar1 != 0x43) goto LAB_12f8_0052;
            local_4 = local_4 | 2;
          }
        }
      }
      else {
LAB_12f8_0052:
        pbVar3 = (byte *)((char *)param_1 + iVar2);
        iVar2 = iVar2 + 1;
        *pbVar3 = param_2[iVar4];
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= (int)(uint)*param_2);
  }
  *param_1 = (char)iVar2 + -1;
  return local_4;
}


