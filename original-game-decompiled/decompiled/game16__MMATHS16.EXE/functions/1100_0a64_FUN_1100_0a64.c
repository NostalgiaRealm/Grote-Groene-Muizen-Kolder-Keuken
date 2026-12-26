
/* ==== FUN_1100_0a64 @ 1100:0a64 ==== 
 * signature: undefined __cdecl16far FUN_1100_0a64(void)
 * body: 1100:0a64-1100:0ad6;1100:0ad8-1100:0b19
 */

void __cdecl16far FUN_1100_0a64(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_a;
  undefined4 uStack_6;
  
  uVar1 = DAT_1610_2196;
  DAT_1610_2e3b = *(char *)0x9147;
  if (DAT_1610_2e3b != '\0') {
    *(undefined1 *)0x9147 = 0;
    DAT_1610_2bdc = *(undefined4 *)0x9152;
    FUN_1010_0592(DAT_1610_2bdc);
    puVar2 = (undefined4 *)FUN_11b8_133c();
    local_a = *puVar2;
    uStack_6 = puVar2[1];
    FUN_1598_147e();
    if (*(char *)0x913c == '\0') {
      uVar3 = FUN_1380_0056(0,0,0xffffffff,0x10002,0x13dc,0x1610,&local_a,unaff_SS,0);
    }
    else {
      uVar3 = FUN_1298_0bac(0,0,0xffffffff,0x10002,0x13da,0x1610,&local_a,unaff_SS,0);
    }
    uVar1 = DAT_1610_2196;
    *(undefined2 *)0x9152 = (int)uVar3;
    *(undefined2 *)0x9154 = (int)((ulong)uVar3 >> 0x10);
    FUN_11b8_2198(2,&local_a,unaff_SS,0x913c,0x1608);
  }
  return;
}


