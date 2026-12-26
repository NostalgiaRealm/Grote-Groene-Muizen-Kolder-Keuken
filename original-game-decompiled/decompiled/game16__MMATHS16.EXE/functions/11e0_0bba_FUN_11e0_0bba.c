
/* ==== FUN_11e0_0bba @ 11e0:0bba ==== 
 * signature: undefined __stdcall16far FUN_11e0_0bba(void)
 * body: 11e0:0bba-11e0:0c64;11e0:0c66-11e0:0c85
 */

void __stdcall16far
FUN_11e0_0bba(undefined4 *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  byte *pbVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_140 [314];
  undefined4 *local_6;
  
  param_2 = param_2 * 4;
  local_6 = (undefined4 *)*(long *)((int)*param_3 + param_2);
  if (local_6 != (undefined4 *)0x0) {
    cVar2 = FUN_1058_0eea((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
    if (cVar2 == '\0') {
      pbVar1 = (byte *)((int)*local_6 + 0x26);
      *pbVar1 = *pbVar1 | 0x80;
    }
    *(undefined4 *)((int)*param_3 + param_2) = 0;
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (((undefined4 *)param_1)[1] == 0) {
    local_6 = (undefined4 *)0x0;
  }
  else {
    FUN_10b8_08ac(((undefined4 *)param_1)[1],local_140,unaff_SS);
    FUN_11d0_0ed2(&local_6,unaff_SS,0,0x50000,0xffff0000,local_140,unaff_SS);
    if (local_6 != (undefined4 *)0x0) {
      FUN_11d0_0000(local_6);
      *param_1 = 0;
    }
  }
  *(undefined4 *)((int)*param_3 + param_2) = local_6;
  return;
}


