
/* ==== FUN_15d8_0000 @ 15d8:0000 ==== 
 * signature: undefined __stdcall16near FUN_15d8_0000(void)
 * body: 15d8:0000-15d8:007b
 */

int FUN_15d8_0000(char param_1,char param_2,byte param_3,byte param_4,byte param_5,byte param_6,
                 byte param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  undefined2 uVar5;
  byte local_6;
  byte local_4;
  
                    /* Segment:    188
                       Offset:     001cbe80
                       Length:     070d
                       Min Alloc:  070e
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  cVar3 = '\0';
  uVar5 = (undefined2)((ulong)param_8 >> 0x10);
  local_4 = param_7;
  do {
    local_6 = param_5;
    do {
      iVar1 = CONCAT11((char)(((uint)local_4 << 5) >> 8),(byte)((uint)local_4 << 5) | local_6) << 5;
      pcVar4 = (char *)((int)param_8 + CONCAT11((char)((uint)iVar1 >> 8),(byte)iVar1 | param_3) * 2)
      ;
      uVar2 = (uint)(byte)((param_2 - param_3) + 1);
      do {
        if (*pcVar4 == '\0') {
          cVar3 = -1;
          *pcVar4 = -1;
          pcVar4[1] = param_1;
        }
        pcVar4 = pcVar4 + 2;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      local_6 = local_6 + 1;
    } while (local_6 <= param_4);
    local_4 = local_4 + 1;
  } while (local_4 <= param_6);
  return (int)cVar3;
}


