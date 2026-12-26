
/* ==== F8 @ 1008:de64 ==== 
 * signature: undefined __stdcall16far F8(void)
 * body: 1008:de64-1008:df46
 */

undefined2 __stdcall16far F8(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  char local_146 [256];
  undefined1 local_46 [32];
  char local_26 [34];
  undefined2 local_4;
  
  uVar3 = 0x1018;
  uVar2 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar2;
  FUN_1010_2256(local_26);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(local_46);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(0xfac,0x1018,uVar1,uVar2,uVar3);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(0xeac,0x1018,uVar1,uVar2);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(0xdac,0x1018,uVar1,uVar2);
  local_4 = uVar2;
  FUN_1010_2256(0xcac,0x1018,uVar1,uVar2);
  GETPRIVATEPROFILESTRING
            (0x1010,0xfac,0x1018,0x100,local_146,unaff_SS,0x7106,0x1010,0xdac,0x1018,0xeac);
  if (local_146[0] == '\0') {
    LSTRCPY(0x1088,0xcac,0x1018,local_146);
  }
  else if (local_26[0] != '0') {
    FUN_1010_24b8(local_146);
  }
  FUN_1010_1e46(local_46);
  return 0;
}


