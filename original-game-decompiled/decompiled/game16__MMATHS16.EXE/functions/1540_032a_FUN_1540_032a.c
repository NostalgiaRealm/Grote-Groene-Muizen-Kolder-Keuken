
/* ==== FUN_1540_032a @ 1540:032a ==== 
 * signature: undefined __stdcall16far FUN_1540_032a(void)
 * body: 1540:032a-1540:037f
 */

void __stdcall16far FUN_1540_032a(undefined4 param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  if (param_2 == '\0') {
    cVar1 = FUN_11f8_17a6(param_3);
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    *(uint *)((int)param_1 + 4) = (uint)(cVar1 != '\0');
    *(undefined2 *)((int)param_1 + 6) = 0;
  }
  else {
    cVar1 = FUN_1090_02c6(&local_6,unaff_SS,param_1);
    if (cVar1 != '\0') {
      if ((local_4 | local_6) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = CONCAT11((char)((local_4 | local_6) >> 8),1);
      }
      FUN_11f8_1746(uVar2,param_3);
      return;
    }
  }
  return;
}


