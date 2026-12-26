
/* ==== FUN_1060_0e76 @ 1060:0e76 ==== 
 * signature: undefined __cdecl16far FUN_1060_0e76(void)
 * body: 1060:0e76-1060:0ee7
 */

void __cdecl16far FUN_1060_0e76(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar2 = DAT_1610_2176;
  if ((DAT_1608_884c != 0) || (0 < DAT_1608_8850)) {
    uVar1 = *(undefined2 *)0x884c;
    local_8 = *(undefined2 *)0x884e;
    local_6 = *(undefined4 *)0x8850;
    local_c = *(undefined2 *)0x8852;
    *(undefined4 *)0x884c = 0;
    *(undefined4 *)0x8850 = 0xffffffff;
    local_12 = 4;
    local_10 = 0;
    local_e = (undefined2)local_6;
    FUN_1078_037c(uVar1,local_8,&local_12,unaff_SS,4);
  }
  return;
}


