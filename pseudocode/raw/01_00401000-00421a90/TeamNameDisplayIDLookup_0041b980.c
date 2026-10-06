void __stdcall sub_41B980(int a1)
{
  int v1; // esi
  int v2; // eax
  float v3[8]; // [esp+4h] [ebp-20h] BYREF

  if ( dword_7D0308 && flt_7CF3C8 != 0.0 && a1 )
  {
    StructInitWithSentinelValues(v3);
    v1 = a1 + 252;
    if ( sub_566810(a1 + 252, a1999Arrows) )
    {
      v2 = 293;
    }
    else if ( sub_566810(v1, a1999Bar) )
    {
      v2 = 294;
    }
    else if ( sub_566810(v1, a1999Benetton) )
    {
      v2 = 295;
    }
    else if ( sub_566810(v1, a1999Ferrari) )
    {
      v2 = 296;
    }
    else if ( sub_566810(v1, a1999Jordan) )
    {
      v2 = 297;
    }
    else if ( sub_566810(v1, a1999Mclaren) )
    {
      v2 = 298;
    }
    else if ( sub_566810(v1, a1999Minardi) )
    {
      v2 = 299;
    }
    else if ( sub_566810(v1, a1999Prost) )
    {
      v2 = 300;
    }
    else if ( sub_566810(v1, a1999Sauber) )
    {
      v2 = 301;
    }
    else if ( sub_566810(v1, a1999Stewart) )
    {
      v2 = 302;
    }
    else if ( sub_566810(v1, a1999Williams) )
    {
      v2 = 303;
    }
    else if ( sub_566810(v1, a2000Arrows) )
    {
      v2 = 304;
    }
    else if ( sub_566810(v1, a2000Bar) )
    {
      v2 = 305;
    }
    else if ( sub_566810(v1, a2000Benetton) )
    {
      v2 = 306;
    }
    else if ( sub_566810(v1, a2000Ferrari) )
    {
      v2 = 307;
    }
    else if ( sub_566810(v1, a2000Jaguar) )
    {
      v2 = 308;
    }
    else if ( sub_566810(v1, a2000Jordan) )
    {
      v2 = 309;
    }
    else if ( sub_566810(v1, a2000Mclaren) )
    {
      v2 = 310;
    }
    else if ( sub_566810(v1, a2000Minardi) )
    {
      v2 = 311;
    }
    else if ( sub_566810(v1, a2000Prost) )
    {
      v2 = 312;
    }
    else if ( sub_566810(v1, a2000Sauber) )
    {
      v2 = 313;
    }
    else if ( sub_566810(v1, a2000Williams) )
    {
      v2 = 314;
    }
    else if ( sub_566810(v1, a2001Arrows) )
    {
      v2 = 315;
    }
    else if ( sub_566810(v1, a2001Bar) )
    {
      v2 = 316;
    }
    else if ( sub_566810(v1, a2001Benetton) )
    {
      v2 = 317;
    }
    else if ( sub_566810(v1, a2001Ferrari) )
    {
      v2 = 318;
    }
    else if ( sub_566810(v1, a2001Jaguar) )
    {
      v2 = 319;
    }
    else if ( sub_566810(v1, a2001Jordan) )
    {
      v2 = 320;
    }
    else if ( sub_566810(v1, a2001Mclaren) )
    {
      v2 = 321;
    }
    else if ( sub_566810(v1, a2001Minardi) )
    {
      v2 = 322;
    }
    else if ( sub_566810(v1, a2001Prost) )
    {
      v2 = 323;
    }
    else if ( sub_566810(v1, a2001Sauber) )
    {
      v2 = 324;
    }
    else if ( sub_566810(v1, a2001Williams) )
    {
      v2 = 325;
    }
    else if ( sub_566810(v1, a2002Arrows) )
    {
      v2 = 326;
    }
    else if ( sub_566810(v1, a2002Bar) )
    {
      v2 = 327;
    }
    else if ( sub_566810(v1, a2002Ferrari) )
    {
      v2 = 328;
    }
    else if ( sub_566810(v1, a2002Jaguar) )
    {
      v2 = 329;
    }
    else if ( sub_566810(v1, a2002Jordan) )
    {
      v2 = 330;
    }
    else if ( sub_566810(v1, a2002Mclaren) )
    {
      v2 = 331;
    }
    else if ( sub_566810(v1, a2002Minardi) )
    {
      v2 = 332;
    }
    else if ( sub_566810(v1, a2002Renault) )
    {
      v2 = 333;
    }
    else if ( sub_566810(v1, a2002Sauber) )
    {
      v2 = 334;
    }
    else if ( sub_566810(v1, a2002Toyota) )
    {
      v2 = 335;
    }
    else
    {
      if ( !sub_566810(v1, a2002Williams) )
        return;
      v2 = 336;
    }
    DriverDataTableLookupAndTimeConversion(v3, v2, -1, -1, -1, -1, -2.0, -2.0);
    InsertDriverTableEntry(flt_5EA618, v3);
  }
}
