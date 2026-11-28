/*
 * Copyright (C) 2026 Sodec Apps Bilisim Teknolojileri, Inc. - All rights reserved.
 *
 * This source code and all associated files are the confidential and proprietary property
 * of Sodec Apps Bilisim Teknolojileri, Inc. Unauthorized copying, distribution, or disclosure
 * of this file, via any medium, is strictly prohibited.
 *
 * This software is protected under international copyright and intellectual property laws.
 * Use of this software is subject to the terms of a valid license agreement with
 * Sodec Apps Bilisim Teknolojileri, Inc.
 *
 * Proprietary and confidential.
 * Written by Hasan Dertli <hasan.dertli@sodec.com>
 *
 * Sodec Apps Bilisim Teknolojileri, Inc.
 * https://sodec.com
 * support@sodec.com
 */

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/// SIPMI-88: SSL pinning için tek bir pin (Android SASSLCertificate eşdeğeri).
/// hostName: "api.ornek.com" ya da tek seviye joker "*.ornek.com" (http/https ve "/" içeremez).
/// sha256Pin: "sha256/" + sunucu sertifikasının public key'inin (SubjectPublicKeyInfo) SHA-256 özetinin base64 hali.
@interface SASSLCertificate : NSObject

- (nullable instancetype)initWithHostName:(NSString *)hostName
                                sha256Pin:(NSString *)sha256Pin
                                    error:(NSError * _Nullable * _Nullable)error NS_DESIGNATED_INITIALIZER;
- (instancetype)init NS_UNAVAILABLE;

@property (nonatomic, copy, readonly) NSString *hostName;
@property (nonatomic, copy, readonly) NSString *sha256Pin;

@end

/// SIPMI-88: Pin listesi (Android SASSLCertificates eşdeğeri). Aynı sunucuya birden fazla pin eklenebilir
/// (ör. sertifika yenilemesi için yedek anahtar); bağlantı pinlerden herhangi biri eşleşirse kabul edilir.
/// Pin tanımlanmamış sunuculara yapılan isteklerde sistemin standart sertifika doğrulaması uygulanır.
@interface SASSLCertificates : NSObject

- (void)addSSLCertificate:(SASSLCertificate *)sslCertificate;
- (SASSLCertificate *)sslCertificateAtIndex:(NSUInteger)index;
- (NSUInteger)countOfSSLCertificates;
- (void)clearSSLCertificates;

@end

NS_ASSUME_NONNULL_END
