
/* ==== FUN_1500_28e8 @ 1500:28e8 ==== 
 * signature: undefined __cdecl16far FUN_1500_28e8(void)
 * body: 1500:28e8-1500:2902;1500:2904-1500:292e;1500:2930-1500:2944
 */

void __cdecl16far FUN_1500_28e8(void)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  if (*(int *)0x8784 == 1) {
    uVar3 = 8;
    uVar2 = 0x187;
  }
  else {
    cVar1 = FUN_11c0_1010(&local_6,unaff_SS,8,2);
    if (cVar1 == '\0') {
      return;
    }
    if (((int)local_6 == 0x187) || ((int)local_6 == 0x1c7)) {
      local_6 = 1;
    }
    else {
      local_6 = 0;
    }
    uVar3 = 4;
    uVar2 = (undefined2)local_6;
  }
  FUN_1078_0258(uVar2,0,uVar3);
  return;
}


