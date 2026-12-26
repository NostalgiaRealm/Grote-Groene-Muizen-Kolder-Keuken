
/* ==== FUN_0041dfda @ 0041dfda ==== 
 * signature: float10 __fastcall FUN_0041dfda(short * param_1, undefined4 param_2)
 * body: 0041dfda-0041dfdb
 */

float10 __fastcall FUN_0041dfda(short *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  byte bVar4;
  code *pcVar5;
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  char *unaff_EDI;
  byte in_CF;
  float10 fVar6;
  
  sVar3 = *param_1;
  if (SBORROW4((int)&stack0x00000000,1)) {
    *(char *)(param_1 + -0x10) = (char)param_1[-0x10] + (char)unaff_EBX;
    *(char *)(unaff_ESI + -0x21) = *(char *)(unaff_ESI + -0x21) + (char)((uint)in_EAX >> 8);
    *unaff_EDI = *unaff_EDI + (char)((uint)unaff_EBX >> 8);
    *(char *)((int)param_1 + 3) = *(char *)((int)param_1 + 3) + (char)in_EAX;
    pcVar5 = (code *)swi(3);
    fVar6 = (float10)(*pcVar5)();
    return fVar6;
  }
  pbVar1 = (byte *)(unaff_EBX + -0x76ebdbbc);
  bVar2 = *pbVar1;
  bVar4 = *pbVar1 - (byte)param_1;
  *pbVar1 = bVar4 - in_CF;
  *(undefined4 *)
   ((CONCAT31((int3)((uint)(in_EAX + -2) >> 8),
              ((char)(in_EAX + -2) + 'u') - (bVar2 < (byte)param_1 || bVar4 < in_CF)) & 0xffffff14)
   + 0x24) = param_2;
  return (float10)sVar3;
}


