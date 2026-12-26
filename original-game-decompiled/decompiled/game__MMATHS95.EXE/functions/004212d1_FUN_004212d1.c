
/* ==== FUN_004212d1 @ 004212d1 ==== 
 * signature: undefined __fastcall FUN_004212d1(int param_1, int param_2)
 * body: 004212d1-004212d3
 */

void __fastcall FUN_004212d1(int param_1,int param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  byte *pbVar3;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  byte *pbVar2;
  
  bVar1 = (byte)in_EAX ^ 7;
  *(char *)(param_1 + 7) = *(char *)(param_1 + 7) + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_ESI + -0x12ffbdf9) =
       *(char *)(unaff_ESI + -0x12ffbdf9) + (char)((uint)in_EAX >> 8);
  *(char *)(unaff_EBX + 8) = *(char *)(unaff_EBX + 8) + bVar1;
  pbVar3 = (byte *)(param_2 + 4);
  bVar1 = bVar1 + (byte)param_1 + *pbVar3 + CARRY1(bVar1,(byte)param_1);
  pbVar2 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar1);
  *pbVar2 = *pbVar2 | 0x42;
  *(char *)(unaff_EDI + -0x18ffbdf8) =
       *(char *)(unaff_EDI + -0x18ffbdf8) + (char)((uint)param_1 >> 8);
  *pbVar3 = *pbVar3 | bVar1;
  return;
}


