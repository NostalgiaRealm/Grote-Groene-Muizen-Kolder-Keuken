
/* ==== FUN_1600_0562 @ 1600:0562 ==== 
 * signature: undefined __stdcall16far FUN_1600_0562(void)
 * body: 1600:0562-1600:0590;1600:0592-1600:05ad
 */

undefined4 __stdcall16far FUN_1600_0562(long param_1)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  if (param_1 == 0) {
    uVar1 = 0;
    local_4 = 0;
  }
  else if (*(int *)0x1a == 2) {
    uVar1 = *(undefined2 *)((int)param_1 + -2);
    local_4 = 0;
  }
  else {
    uVar1 = *(undefined2 *)0x1c;
    local_4 = *(undefined2 *)&DAT_1610_001e;
  }
  return CONCAT22(local_4,uVar1);
}


