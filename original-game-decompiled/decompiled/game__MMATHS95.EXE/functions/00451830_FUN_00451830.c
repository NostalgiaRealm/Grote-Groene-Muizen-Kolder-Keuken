
/* ==== FUN_00451830 @ 00451830 ==== 
 * signature: uint __stdcall FUN_00451830(uint param_1, uint param_2, undefined2 param_3, uint param_4, ushort * param_5)
 * body: 00451830-00451864
 */

uint FUN_00451830(uint param_1,uint param_2,undefined2 param_3,uint param_4,ushort *param_5)

{
  uint uVar1;
  
  uVar1 = FUN_0041f480(param_1,*(uint *)(
                                        "FCMMfnifserFsrevNWORFPWV#tpW#ttT#tpSWVMMFCWV*SACLTWVMFWVBLWVIFWVCSWVRCWVTULCTUYSTXTSdroSatdT#muN#KcsNCImctWVPMZSOTUADTIBICWVFRCSDIHLktWV dnsUNMCHTAPYEKHIUMMbtcaelitllit#CCAtrlAFRPWFRPR"
                                        + (param_2 & 0xffff) * 4),
                       CONCAT22((short)((uint)param_5 >> 0x10),param_3),param_4,param_5);
  return uVar1 & 0xff;
}


