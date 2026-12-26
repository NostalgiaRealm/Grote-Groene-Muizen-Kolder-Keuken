
/* ==== FUN_1598_0220 @ 1598:0220 ==== 
 * signature: undefined __stdcall16far FUN_1598_0220(void)
 * body: 1598:0220-1598:02a0;1598:02a2-1598:02b4
 */

void __stdcall16far FUN_1598_0220(undefined4 *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined2 unaff_SS;
  undefined1 local_170c [8];
  undefined4 local_1704;
  undefined1 local_167c [1128];
  undefined1 local_1214 [4622];
  undefined1 *local_6;
  
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0;
  FUN_1198_0068(local_170c,unaff_SS);
  local_1704 = *(undefined4 *)((int)DAT_1610_29f8 + 8);
  cVar1 = FUN_1030_0370(local_170c,unaff_SS);
  local_6 = local_170c;
  do {
    if (cVar1 != '\0') {
      return;
    }
    FUN_1030_03a6(2,local_170c,unaff_SS);
    puVar2 = local_167c;
    do {
      if (puVar2[0x5e8] != '\0') {
        *param_1 = *(undefined4 *)(puVar2 + 0x5f4);
        return;
      }
      puVar2 = puVar2 + 0x18;
    } while (puVar2 <= local_1214);
    cVar1 = FUN_1030_0370(local_170c,unaff_SS);
  } while( true );
}


