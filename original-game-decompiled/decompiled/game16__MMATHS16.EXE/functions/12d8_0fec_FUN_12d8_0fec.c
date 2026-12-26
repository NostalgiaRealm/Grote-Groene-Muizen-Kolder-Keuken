
/* ==== FUN_12d8_0fec @ 12d8:0fec ==== 
 * signature: undefined __cdecl16far FUN_12d8_0fec(void)
 * body: 12d8:0fec-12d8:106a
 */

int __cdecl16far FUN_12d8_0fec(void)

{
  undefined2 unaff_SS;
  undefined1 local_108 [260];
  int local_4;
  
  FUN_12d8_0bf0();
  DAT_1610_2dbc = FUN_12a8_08a2(&local_4,unaff_SS,0,local_108,unaff_SS);
  if (local_4 == 0) {
    FUN_1070_0000(DAT_1610_2dbc,DAT_1610_2dbc >> 0xf,0x10008);
    FUN_1070_0000(*(undefined4 *)0x7560,0x10009);
    FUN_1070_0000(*(undefined4 *)0x7764,0x1000a);
    FUN_1070_0000(*(undefined4 *)0x7968,0x1000b);
  }
  return local_4;
}


