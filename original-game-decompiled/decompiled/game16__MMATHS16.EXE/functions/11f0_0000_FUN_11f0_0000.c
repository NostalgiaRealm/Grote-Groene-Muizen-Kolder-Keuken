
/* ==== FUN_11f0_0000 @ 11f0:0000 ==== 
 * signature: undefined __stdcall16far FUN_11f0_0000(void)
 * body: 11f0:0000-11f0:00b9
 */

void __stdcall16far FUN_11f0_0000(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uVar4;
  int local_8;
  
                    /* Segment:    63
                       Offset:     0010f300
                       Length:     13f6
                       Min Alloc:  13f7
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  if (*(int *)(iVar2 + 6) == 0xff) {
    pbVar3 = (byte *)0x6c78;
    piVar1 = (int *)(iVar2 + 0x7c2);
    do {
      *piVar1 = (uint)*pbVar3 * 0x101;
      piVar1[1] = (uint)pbVar3[1] * 0x101;
      piVar1[2] = (uint)pbVar3[2] * 0x101;
      piVar1 = piVar1 + -4;
      pbVar3 = pbVar3 + 4;
    } while (pbVar3 < (byte *)0x6c7d);
    pbVar3 = (byte *)0x6c80;
    piVar1 = (int *)(iVar2 + 0x52);
    local_8 = 2;
    do {
      *piVar1 = (uint)*pbVar3 * 0x101;
      piVar1[1] = (uint)pbVar3[1] * 0x101;
      piVar1[2] = (uint)pbVar3[2] * 0x101;
      pbVar3 = pbVar3 + 4;
      piVar1 = piVar1 + -4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


