
/* ==== FUN_004354f9 @ 004354f9 ==== 
 * signature: undefined __fastcall FUN_004354f9(undefined4 param_1, byte * param_2)
 * body: 004354f9-004354fb
 */

void __fastcall FUN_004354f9(undefined4 param_1,byte *param_2)

{
  code *pcVar1;
  byte bVar2;
  char cVar4;
  undefined4 in_EAX;
  byte *pbVar3;
  byte bVar5;
  int unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  
  bVar2 = in(0x53);
  bVar5 = (byte)param_1;
  *(char *)(unaff_EBP + 0x54) = *(char *)(unaff_EBP + 0x54) + bVar5;
  unaff_ESI[0x54] = unaff_ESI[0x54] + (char)unaff_EBX + '\x03';
  *(char *)(unaff_EBX + -0x6cffbca8) = *(char *)(unaff_EBX + -0x6cffbca8) + bVar2;
  cVar4 = (char)((uint)in_EAX >> 8);
  *(char *)(unaff_EBX + -0x37ffbca7) = *(char *)(unaff_EBX + -0x37ffbca7) + cVar4;
  pbVar3 = (byte *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(cVar4 + (char)param_2,bVar2));
  *pbVar3 = *pbVar3 + bVar2;
  *(int *)pbVar3 =
       *(int *)pbVar3 +
       CONCAT22((short)((uint)param_1 >> 0x10),
                CONCAT11((char)((uint)param_1 >> 8) + (char)((uint)param_2 >> 8),bVar5));
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *param_2 = *param_2 | bVar2;
  *pbVar3 = *pbVar3 | bVar5;
  bVar5 = bVar5 + (char)*(undefined4 *)pbVar3;
  pbVar3 = (byte *)CONCAT31((int3)((uint)pbVar3 >> 8),bVar2 + 5);
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *unaff_ESI = *unaff_ESI | bVar2 + 5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


