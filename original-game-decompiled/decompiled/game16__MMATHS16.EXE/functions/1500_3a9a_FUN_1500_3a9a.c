
/* ==== FUN_1500_3a9a @ 1500:3a9a ==== 
 * signature: undefined __stdcall16far FUN_1500_3a9a(void)
 * body: 1500:3a9a-1500:3b10;1500:3b12-1500:3c1c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_1500_3a9a(undefined4 param_1,byte param_2)

{
  long *plVar1;
  char cVar2;
  undefined2 uVar3;
  uint uStack000a;
  undefined4 local_16;
  int local_e;
  uint local_c;
  undefined4 local_6;
  
  uStack000a = 0;
  if ((param_2 & 0xf) != 0) {
    local_6 = (int *)CONCAT22((int)((ulong)param_1 >> 0x10),(int *)((int)param_1 + 6));
    local_e = ((param_2 & 0xf) != 0) - 1;
    local_c = param_2 & 0xf;
    do {
      do {
        if (_DAT_1608_877c + 8 < *(long *)0x8778) {
          cVar2 = '\x01';
        }
        else {
          cVar2 = FUN_12e0_2a8e(8);
        }
        if (cVar2 != '\0') {
          uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
          plVar1 = (long *)((int)*(undefined4 *)*(undefined4 *)0x8774 + DAT_1608_877c);
          *plVar1 = _DAT_1608_8780;
          plVar1[1] = _DAT_1608_8784;
          _DAT_1608_877c = _DAT_1608_877c + 8;
        }
        _DAT_1608_8780 = (long)*local_6;
        uVar3 = (undefined2)((ulong)local_6 >> 0x10);
        *(undefined4 *)0x8784 = *(undefined4 *)((int *)local_6 + 1);
        if ((1 << ((byte)DAT_1608_8780 & 0x1f) & 0x262U) != 0) {
          FUN_1068_04e0(0x8780,0x1608);
        }
        local_6 = (int *)CONCAT22(uVar3,(int *)local_6 + 3);
        local_c = local_c - 1;
      } while (local_c != 0);
      local_e = local_e + -1;
    } while (-1 < local_e);
  }
  local_16 = (long *)CONCAT22(DAT_1610_2150,(long *)0x877c);
  if (*(long *)0x877c + 8 < *(long *)0x8778) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = FUN_12e0_2a8e(8);
  }
  if (cVar2 != '\0') {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
    plVar1 = (long *)((int)*(undefined4 *)*(undefined4 *)0x8774 + (int)*local_16);
    *plVar1 = _DAT_1608_8780;
    plVar1[1] = _DAT_1608_8784;
    *local_16 = *local_16 + 8;
    _DAT_1608_8780 = 4;
  }
  uVar3 = DAT_1610_2150;
  *(uint *)0x8784 = param_2 & 0xf;
  *(uint *)0x8786 = uStack000a | 0x8000;
  return;
}


